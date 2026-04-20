/*
 * Program: BF1942_r.exe
 * Function: FUN_00818055
 * Entry: 00818055
 * Naming: address-based
 */


undefined4 FUN_00818055(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x14);
  if (piVar2 != *(int **)(in_ECX + 0x18)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_00831b0a();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x18));
  }
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x28),"No valid zone is active");
  FUN_008035a1(0,0);
  return 1;
}


