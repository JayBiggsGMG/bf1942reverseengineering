/*
 * Program: BF1942_r.exe
 * Function: FUN_007ff0ac
 * Entry: 007ff0ac
 * Naming: address-based
 */


void FUN_007ff0ac(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[5] = 0;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 7),param_1);
  return;
}


