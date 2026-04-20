/*
 * Program: BF1942_r.exe
 * Function: FUN_006be503
 * Entry: 006be503
 * Naming: address-based
 */


void FUN_006be503(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0x400;
  do {
    FUN_006be3dd();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x400c),"");
  iVar1 = *(int *)(in_ECX + 0x4008);
  if (iVar1 != 0) {
    thunk_FUN_00494f9e(iVar1);
    *(int *)(in_ECX + 0x4008) = 0;
  }
  return;
}


