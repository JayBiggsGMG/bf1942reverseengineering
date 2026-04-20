/*
 * Program: BF1942_r.exe
 * Function: FUN_008180b0
 * Entry: 008180b0
 * Naming: address-based
 */


void FUN_008180b0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar2 = (int *)in_ECX[5];
  *in_ECX = &PTR_FUN_00ba557c;
  if (piVar2 != (int *)in_ECX[6]) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_00831b0a();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)in_ECX[6]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  FUN_00813ffa();
  FUN_00817f06();
  return;
}


