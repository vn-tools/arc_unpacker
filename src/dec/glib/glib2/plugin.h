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

#include <array>
#include <functional>
#include <memory>
#include "types.h"

namespace au {
namespace dec {
namespace glib {
namespace glib2  {

    struct Decoder final
    {
        std::array<size_t, 4> src_permutation;
        std::array<size_t, 4> dst_permutation;
        std::function<u8(u8, size_t)> func1;
        std::function<u8(u8, size_t)> func2;
    };

    class IPlugin
    {
    public:
        virtual ~IPlugin() {}
        virtual std::unique_ptr<Decoder> create_header_decoder() const = 0;
        virtual std::unique_ptr<Decoder> create_decoder(
            const std::array<u32, 4> &keys) const = 0;
    };

} } } }
