/*
 * Program: Battlefield 1942
 * Function: std::char_traits<char>::eq_int_type
 * Entry: 00822060
 * Naming: semantic
 */


/* std::char_traits<char>::eq_int_type(int const&, int const&) */

ulonglong std::char_traits<char>::eq_int_type(int *param_1,int *param_2)

{
  return (ulonglong)(LZCOUNT(*param_2 - *param_1) << 0x20) >> 0x25;
}


