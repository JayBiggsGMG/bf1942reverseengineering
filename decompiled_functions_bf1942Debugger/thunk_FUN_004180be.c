/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004180be
 * Entry: 0040a3e4
 * Naming: address-based
 */


void thunk_FUN_004180be(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x15));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1c));
  DAT_00c059c0 = in_ECX;
  in_ECX[0x26] = 0x3f800000;
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[0x23] = 0x3f2dfa44;
  in_ECX[0x24] = 0x3f35fd8b;
  in_ECX[0x25] = 0x3f04fdf4;
  return;
}


