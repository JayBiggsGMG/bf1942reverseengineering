/*
 * Program: BF1942_r.exe
 * Function: FUN_00809801
 * Entry: 00809801
 * Naming: address-based
 */


undefined4 FUN_00809801(void)

{
  int in_ECX;
  undefined4 uVar1;
  int local_8;
  
  local_8 = in_ECX;
  FUN_008090db(&local_8,&stack0x00000004);
  if (local_8 == *(int *)(in_ECX + 0x14)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(local_8 + 0x28);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar1;
}


