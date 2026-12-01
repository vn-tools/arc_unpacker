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
#include <memory>
#include "types.h"

namespace au {
namespace algo {
namespace crypt {

    struct RsaKey final
    {
        std::array<u8, 64> modulus;
        unsigned int exponent;
    };

    class Rsa final
    {
    public:
        Rsa(const RsaKey &key);
        ~Rsa();
        bstr decrypt(const bstr &input) const;

    private:
        struct Priv;
        std::unique_ptr<Priv> p;
    };

} } }
