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

#include "dec/entis/common/base_erisa_decoder.h"
#include "dec/entis/common/prob_model.h"

namespace au {
namespace dec {
namespace entis {
namespace common {

    class ErisaNDecoder final : public BaseErisaDecoder
    {
    public:
        ErisaNDecoder();
        ~ErisaNDecoder();

        void reset() override;
        void decode(u8 *ouptut, const size_t output_size) override;

    protected:
        struct Priv;
        std::unique_ptr<Priv> p;
    };

} } } }
