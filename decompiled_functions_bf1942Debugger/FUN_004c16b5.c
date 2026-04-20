/*
 * Program: BF1942_r.exe
 * Function: FUN_004c16b5
 * Entry: 004c16b5
 * Naming: address-based
 */


void FUN_004c16b5(undefined1 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b32038;
  *(undefined1 *)(in_ECX + 1) = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2),param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 9),param_3);
  FUN_004c166a();
  return;
}


