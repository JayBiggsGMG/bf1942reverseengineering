/*
 * Program: BF1942_r.exe
 * Function: FUN_0096fecc
 * Entry: 0096fecc
 * Naming: address-based
 */


int FUN_0096fecc(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 < 1) {
    if (*(int *)(in_ECX + 0x1c) != 0) {
      thunk_FUN_00494f9e(*(int *)(in_ECX + 0x1c));
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x2c),"");
    FUN_0096fdc6();
    thunk_FUN_00494f3a();
    iVar1 = 0;
  }
  return iVar1;
}


