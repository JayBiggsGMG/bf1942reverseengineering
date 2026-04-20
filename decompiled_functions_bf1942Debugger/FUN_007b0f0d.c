/*
 * Program: BF1942_r.exe
 * Function: FUN_007b0f0d
 * Entry: 007b0f0d
 * Naming: address-based
 */


void FUN_007b0f0d(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00b935dc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x12));
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  in_ECX[0x20] = 0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  in_ECX[0x19] = 2;
  in_ECX[0x1a] = 2;
  in_ECX[0x1b] = 2;
  in_ECX[0x1c] = 2;
  in_ECX[2] = param_1;
  in_ECX[0x1e] = 1;
  return;
}


