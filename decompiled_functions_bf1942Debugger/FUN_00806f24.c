/*
 * Program: BF1942_r.exe
 * Function: FUN_00806f24
 * Entry: 00806f24
 * Naming: address-based
 */


undefined4 FUN_00806f24(void)

{
  int in_ECX;
  undefined4 uVar1;
  int local_8;
  
  local_8 = in_ECX;
  FUN_008067a8(&local_8,&stack0x00000004);
  if (local_8 == *(int *)(in_ECX + 8)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(local_8 + 0x28) + 0x1c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar1;
}


