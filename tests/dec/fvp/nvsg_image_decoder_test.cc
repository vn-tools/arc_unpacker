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

#include "dec/fvp/nvsg_image_decoder.h"
#include "test_support/catch.h"
#include "test_support/decoder_support.h"
#include "test_support/file_support.h"
#include "test_support/image_support.h"

using namespace au;
using namespace au::dec::fvp;

static const std::string dir = "tests/dec/fvp/files/nvsg/";

static void do_test(
    const std::string &input_path, const std::string &expected_path)
{
    const auto decoder = NvsgImageDecoder();
    const auto input_file = tests::file_from_path(dir + input_path);
    const auto expected_file = tests::file_from_path(dir + expected_path);
    const auto actual_image = tests::decode(decoder, *input_file);
    tests::compare_images(actual_image, *expected_file);
}

TEST_CASE("FVP NVSG images", "[dec]")
{
    SECTION("Format 0")
    {
        do_test("BG085_001", "BG085_001-out.png");
    }

    SECTION("Format 1")
    {
        do_test("bu_effect22_F_1", "bu_effect22_F_1-out.png");
    }

    SECTION("Format 2")
    {
        do_test("CHR_Shigure", "CHR_Shigure-out.png");
    }

    SECTION("Format 3")
    {
        do_test("diss48", "diss48-out.png");
    }

    SECTION("Format 4")
    {
        do_test("gaiji_heart", "gaiji_heart-out.png");
    }
}
