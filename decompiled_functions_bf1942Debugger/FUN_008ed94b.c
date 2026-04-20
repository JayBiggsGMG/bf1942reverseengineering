/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed94b
 * Entry: 008ed94b
 * Naming: address-based
 */


void FUN_008ed94b(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0x400;
  do {
    FUN_008ed838();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x4004),"");
  iVar1 = *(int *)(in_ECX + 0x4000);
  if (iVar1 != 0) {
    thunk_FUN_00494f9e(iVar1);
    *(int *)(in_ECX + 0x4000) = 0;
  }
  return;
}


