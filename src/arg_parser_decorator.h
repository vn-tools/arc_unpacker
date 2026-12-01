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

#include "arg_parser.h"

namespace au {

    class ArgParserDecorator final
    {
    public:
        ArgParserDecorator(
            const std::function<void(ArgParser &)> register_callback,
            const std::function<void(const ArgParser &)> parse_callback);

        void register_cli_options(ArgParser &arg_parser) const;

        void parse_cli_options(const ArgParser &arg_parser) const;

    private:
        std::function<void(ArgParser &)> register_callback;
        std::function<void(const ArgParser &)> parse_callback;
    };

}
