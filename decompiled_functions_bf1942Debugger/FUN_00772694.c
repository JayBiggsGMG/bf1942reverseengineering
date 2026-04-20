/*
 * Program: BF1942_r.exe
 * Function: FUN_00772694
 * Entry: 00772694
 * Naming: address-based
 */


void FUN_00772694(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    if (iVar3 != 0) {
      thunk_FUN_00494f3a(iVar3);
    }
    FUN_00770fd8();
    piVar1 = *(int **)(in_ECX + 4);
  }
  piVar1 = *(int **)(in_ECX + 0x10);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    if (iVar3 != 0) {
      thunk_FUN_00494f3a(iVar3);
    }
    FUN_00770fd8();
    piVar1 = *(int **)(in_ECX + 0x10);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x58));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x3c));
  FUN_0077265f();
  FUN_00771ff5();
  FUN_00771ff5();
  return;
}


