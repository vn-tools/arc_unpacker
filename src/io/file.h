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

#include <string>
#include "io/file_byte_stream.h"

namespace au {
namespace io {

    class File final
    {
    public:
        File(File &other_file);
        File(const io::path &path, std::unique_ptr<io::BaseByteStream> stream);
        File(const io::path &path, const io::FileMode mode);
        File(const io::path &path, const bstr &data);
        File();
        ~File();

        void guess_extension();

    private:
        std::unique_ptr<io::BaseByteStream> stream_holder;
    public:
        io::BaseByteStream &stream;
        io::path path; // doesn't need to be physical path

    };

} }
