/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00423d8d
 * Entry: 0040c4be
 * Naming: address-based
 */


void thunk_FUN_00423d8d(undefined4 param_1,undefined2 param_2)

{
  int in_ECX;
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  int iStack_8;
  
  thunk_FUN_00422f82(&iStack_8,&param_1);
  if (iStack_8 == *(int *)(in_ECX + 0x150)) {
    uStack_c = param_1;
    iStack_8 = CONCAT22(iStack_8._2_2_,param_2);
    thunk_FUN_004237bc(auStack_14,&uStack_c);
  }
  else {
    *(undefined2 *)(iStack_8 + 0x10) = param_2;
  }
  return;
}


