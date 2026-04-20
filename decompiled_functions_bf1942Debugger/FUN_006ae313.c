/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae313
 * Entry: 006ae313
 * Naming: address-based
 */


void FUN_006ae313(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 * 0x1c + 0x168 + in_ECX),param_2);
  *(undefined4 *)(in_ECX + 0x1a0 + param_1 * 4) = 0xffffffff;
  return;
}


