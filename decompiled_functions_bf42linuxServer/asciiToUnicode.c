// Original: asciiToUnicode
// Cleaned: asciiToUnicode
// Address: 0x08362680


/* dice::ref2::Locale::asciiToUnicode(char) */

undefined4 dice::ref2::Locale::asciiToUnicode(char param_1)

{
  return *(undefined4 *)(sAsciiToUnicodeLookupTable + (uint)(byte)param_1 * 4);
}

