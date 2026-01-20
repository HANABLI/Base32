#ifndef BASE_32_HPP
#define BASE_32_HPP

/**
 * @file Base32.hpp
 *
 * @brief This module declares the Base32 encod/decode functions.
 *
 * @copyright © 2025 by Hatem Nabli
 */

#include <vector>
#include <string>
namespace Base32
{
    /**
     * This function encodes the given data using the Base32 algorithm.
     *
     * @param[in] data
     *      This is the data to encode using the Base32 algorithm.
     *
     * @param[in] omitPadding
     *      If true, do not include padding characters at the ned
     *      of the encoding.
     * @return
     *      The Base32 encoding of the given data is returned.
     */
    std::string Encode(const std::vector<uint8_t>& data, bool omitPadding = false);

    /**
     * This function encodes the given data using the Base32 algorithm.
     *
     * @param[in] data
     *      This is the data to encode using the Base32 algorithm.
     *
     * @param[in] omitPadding
     *      If true, do not include padding characters at the end
     *      of the encoding.
     * @return
     *      The Base32 encoding of the given data is returned.
     */
    std::string Encode(const std::string& data, bool omitPadding = false);

    /**
     * This function decodes the given data using Base32 algorithm.
     *
     * @param[in] data
     *      This is the data to decode using the Base32 algorithm.
     * @return
     *      Returns the Base32 decoding of the given data.
     */
    std::string Decode(const std::vector<uint8_t>& data);

    /**
     * This function decodes the given data using Base32 algorithm.
     *
     * @param[in] data
     *      This is the data to decode using the Base32 algorithm.
     * @return
     *      Returns the Base32 decoding of the given data.
     */
    std::string Decode(const std::string& data);

}  // namespace Base32

#endif /* BASE_32_HPP */
