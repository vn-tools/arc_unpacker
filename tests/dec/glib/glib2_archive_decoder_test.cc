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

#include "dec/glib/glib2_archive_decoder.h"
#include "test_support/catch.h"
#include "test_support/decoder_support.h"
#include "test_support/file_support.h"

using namespace au;
using namespace au::dec::glib;

static const std::string dir = "tests/dec/glib/files/glib2/";

static void do_test(
    const std::string &input_path,
    const std::vector<std::shared_ptr<io::File>> &expected_files,
    const bool input_file_is_compressed = false)
{
    const auto decoder = Glib2ArchiveDecoder();
    const auto input_file = input_file_is_compressed
        ? tests::zlib_file_from_path(dir + input_path)
        : tests::file_from_path(dir + input_path);
    const auto actual_files = tests::unpack(decoder, *input_file);
    tests::compare_files(actual_files, expected_files, true);
}

TEST_CASE("GLib GLib2 archives", "[dec]")
{
    SECTION("Musume Shimai plugin")
    {
        do_test(
            "musume.g2",
            {
                tests::stub_file("123.txt", "1234567890"_b),
                tests::stub_file("abc.txt", "abcdefghijklmnopqrstuvwxyz"_b),
            });
    }

    SECTION("Mei Shoujo plugin")
    {
        do_test(
            "mei.g2",
            {
                tests::stub_file("123.txt", "1234567890"_b),
                tests::stub_file("abc.txt", "abcdefghijklmnopqrstuvwxyz"_b),
            });
    }

    SECTION("Nested directories")
    {
        do_test(
            "nest.g2",
            {
                tests::stub_file("test/nest/123.txt", "1234567890"_b),
                tests::stub_file(
                    "test/abc.txt", "abcdefghijklmnopqrstuvwxyz"_b),
            });
    }

    SECTION("Multiple decryption passes")
    {
        do_test(
            "big-zlib.g2",
            {
                tests::stub_file("big.txt", bstr(0xA0000, 0xFF)),
            },
            true);
    }
}
