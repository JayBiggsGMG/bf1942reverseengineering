/*
 * Program: BF1942_r.exe
 * Function: FUN_006e533b
 * Entry: 006e533b
 * Naming: address-based
 */


void FUN_006e533b(int param_1)

{
  int in_ECX;
  
  FUN_006e4c3e(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 4));
  *(undefined1 *)(in_ECX + 0x20) = *(undefined1 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  return;
}


