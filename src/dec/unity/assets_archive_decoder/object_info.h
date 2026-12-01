// Copyright (C) 2016 by dash
//
// This file is part of arc_unpacker.
//
// arc_unpacker is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or (at
// your option) any later version.
//
// arc_unpacker is distributed in the hope that it will be useful, but
// WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU
// General Public License for more details.
//
// You should have received a copy of the GNU General Public License
// along with arc_unpacker. If not, see <http://www.gnu.org/licenses/>.

#pragma once

#include "dec/unity/assets_archive_decoder/custom_stream.h"

namespace au {
namespace dec {
namespace unity {

    struct BaseObjectInfo
    {
        virtual ~BaseObjectInfo() {}
        bool is_script() const;

        uoff_t offset;
        uoff_t size;
        int type_id;
        int class_id;
    };

    struct ObjectInfoV1 final : BaseObjectInfo
    {
        ObjectInfoV1(CustomStream &input_stream);

        short is_destroyed;
    };

    struct ObjectInfoV2 final : BaseObjectInfo
    {
        ObjectInfoV2(CustomStream &input_stream);

        short script_type_index;
    };

    struct ObjectInfoV3 final : BaseObjectInfo
    {
        ObjectInfoV3(CustomStream &input_stream);

        short script_type_index;
        bool is_stripped;
    };

} } }
