/*
 * Program: BF1942_r.exe
 * Function: FUN_00528a4e
 * Entry: 00528a4e
 * Naming: address-based
 */


void FUN_00528a4e(void)

{
  int iVar1;
  undefined4 in_stack_00000020;
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  iVar1 = (**(code **)(*DAT_00c285d8 + 0x2c))(&stack0x00000004);
  if (iVar1 != 0) {
    local_c = in_stack_00000020;
    local_8 = iVar1;
    FUN_0052864d(local_14,&local_c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


