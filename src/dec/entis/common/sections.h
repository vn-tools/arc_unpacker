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

#include <memory>
#include "io/base_byte_stream.h"

namespace au {
namespace dec {
namespace entis {
namespace common {

    struct Section final
    {
        std::string name;
        size_t size;
        size_t base_offset;
        size_t data_offset;
    };

    class SectionReader final
    {
    public:
        SectionReader(io::BaseByteStream &input_stream);
        ~SectionReader();
        Section get_section(const std::string &name) const;
        bool has_section(const std::string &name) const;
        std::vector<Section> get_sections() const;
        std::vector<Section> get_sections(const std::string &name) const;
    private:
        struct Priv;
        std::unique_ptr<Priv> p;
    };

} } } }
