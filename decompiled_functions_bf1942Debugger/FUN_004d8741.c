/*
 * Program: BF1942_r.exe
 * Function: FUN_004d8741
 * Entry: 004d8741
 * Naming: address-based
 */


void FUN_004d8741(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b33e04;
  thunk_FUN_00421688();
  *in_ECX = &PTR_LAB_00b33eac;
  in_ECX[1] = &PTR_LAB_00b33e84;
  in_ECX[0xe] = 1;
  FUN_004d7236();
  FUN_004d872d();
  FUN_004d7c27();
  thunk_FUN_00498cb8();
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x1d),"soldier_spawn");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x24),"vehicle_spawn");
  FUN_004d609f(0);
  *(undefined1 *)(in_ECX + 0x30) = 0;
  in_ECX[0x2b] = 0;
  return;
}


