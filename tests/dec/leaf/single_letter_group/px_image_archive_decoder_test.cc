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

#include "dec/leaf/single_letter_group/px_image_archive_decoder.h"
#include "test_support/catch.h"
#include "test_support/decoder_support.h"
#include "test_support/file_support.h"
#include "test_support/image_support.h"

using namespace au;
using namespace au::dec::leaf;

static const std::string dir = "tests/dec/leaf/files/px/";

static void do_test(
    const std::string &input_path,
    const std::vector<std::string> &expected_paths)
{
    const auto decoder = PxImageArchiveDecoder();
    const auto input_file = tests::zlib_file_from_path(dir + input_path);
    const auto actual_files = tests::unpack(decoder, *input_file);
    std::vector<std::shared_ptr<io::File>> expected_files;
    for (const auto &path : expected_paths)
        expected_files.push_back(tests::file_from_path(dir + path));
    tests::compare_images(actual_files, expected_files, false);
}

TEST_CASE("Leaf PX images", "[dec]")
{
    SECTION("1.8 encoding")
    {
        do_test("fonts-zlib.px", {"fonts_000-out.png", "fonts_001-out.png"});
    }

    SECTION("1.32 encoding")
    {
        do_test("bg097-zlib.px", {"bg097-out.png"});
    }

    SECTION("4.9 encoding")
    {
        do_test(
            "inputName-zlib.px",
            {
                "inputName_000-out.png",
                "inputName_001-out.png",
                "inputName_002-out.png",
            });
    }

    SECTION("4.32 encoding")
    {
        do_test("poi102-zlib.px", {"poi102-out.png"});
    }

    SECTION("4.48 encoding")
    {
        do_test("common_031-zlib.px", {"common_031-out.png"});
    }

    SECTION("7.1 encoding")
    {
        do_test("thumbnail0_001-zlib.px", {"thumbnail0_001-out.png"});
    }
}
