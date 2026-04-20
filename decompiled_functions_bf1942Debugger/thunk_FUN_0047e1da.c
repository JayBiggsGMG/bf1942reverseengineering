/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047e1da
 * Entry: 00409bdd
 * Naming: address-based
 */


void thunk_FUN_0047e1da(int *param_1,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_2)

{
  bool bVar1;
  int *piVar2;
  int in_ECX;
  int iStack_8;
  
  iStack_8 = thunk_FUN_00476ff1(param_2);
  if (iStack_8 != *(int *)(in_ECX + 4)) {
    bVar1 = std::operator<(param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(iStack_8 + 0xc));
    if (!bVar1) {
      piVar2 = &iStack_8;
      goto LAB_0047e212;
    }
  }
  piVar2 = (int *)&param_2;
LAB_0047e212:
  *param_1 = *piVar2;
  return;
}


