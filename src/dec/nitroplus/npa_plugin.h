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
#include "types.h"

namespace au {
namespace dec {
namespace nitroplus {

    struct NpaPlugin final
    {
        NpaPlugin(
            const bstr &permutation,
            const u32 data_key,
            std::function<u32(const u32 key1, const u32 key2)> file_name_key) :
                permutation(permutation),
                data_key(data_key),
                file_name_key(file_name_key)
        {
        }

        const bstr permutation;
        const u32 data_key;
        std::function<u32(const u32 key1, const u32 key2)> file_name_key;
};

} } }
