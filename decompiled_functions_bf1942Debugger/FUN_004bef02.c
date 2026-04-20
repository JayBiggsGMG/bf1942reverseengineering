/*
 * Program: BF1942_r.exe
 * Function: FUN_004bef02
 * Entry: 004bef02
 * Naming: address-based
 */


void FUN_004bef02(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int in_ECX;
  
  thunk_FUN_0041a7e2(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x20),param_2);
  return;
}


