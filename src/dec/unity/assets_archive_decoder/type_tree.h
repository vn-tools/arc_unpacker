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

#include <functional>
#include <map>
#include "dec/unity/assets_archive_decoder/custom_stream.h"
#include "dec/unity/assets_archive_decoder/type.h"
#include "dec/unity/assets_archive_decoder/type_root.h"

namespace au {
namespace dec {
namespace unity {

    using TypeReader
        = std::function<std::unique_ptr<BaseType>(CustomStream &)>;

    struct BaseTypeTree : std::map<int, std::unique_ptr<TypeRoot>>
    {
        virtual ~BaseTypeTree() {}

        bool is_embedded;
    };

    struct TypeTreeV1 final : BaseTypeTree
    {
        TypeTreeV1(CustomStream &input_stream, const TypeReader);
    };

    struct TypeTreeV2 final : BaseTypeTree
    {
        TypeTreeV2(CustomStream &input_stream, const TypeReader);
    };

    struct TypeTreeV3 final : BaseTypeTree
    {
        TypeTreeV3(CustomStream &input_stream, const TypeReader);

        std::string revision;
        u32 attributes;
    };

} } }
