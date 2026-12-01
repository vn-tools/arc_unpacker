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

#include "dec/base_image_decoder.h"

namespace au {
namespace dec {
namespace alice_soft {

    class PmsImageDecoder final : public BaseImageDecoder
    {
    public:
        static bstr decompress_8bit(
            io::BaseByteStream &input_stream,
            const size_t width,
            const size_t height);

        static bstr decompress_16bit(
            io::BaseByteStream &input_stream,
            const size_t width,
            const size_t height);

    protected:
        bool is_recognized_impl(io::File &input_file) const override;
        res::Image decode_impl(
            const Logger &logger, io::File &input_file) const override;
    };

} } }
