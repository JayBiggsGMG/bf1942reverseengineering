/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee663
 * Entry: 005ee663
 * Naming: address-based
 */


void FUN_005ee663(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar2 = (int *)in_ECX[0x7a];
  *in_ECX = &PTR_LAB_00b5ebf8;
  in_ECX[1] = &PTR_LAB_00b5ebe4;
  if (piVar2 != (int *)in_ECX[0x7b]) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_005ec424();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)in_ECX[0x7b]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x83));
  FUN_005edba2();
  FUN_0052b16f();
  return;
}


