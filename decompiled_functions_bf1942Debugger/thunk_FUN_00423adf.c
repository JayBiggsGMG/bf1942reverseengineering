/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00423adf
 * Entry: 00408981
 * Naming: address-based
 */


void thunk_FUN_00423adf(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  int iStack_8;
  
  thunk_FUN_00422f82(&iStack_8,&param_1);
  uVar1 = param_1;
  if (iStack_8 == *(int *)(in_ECX + 0x108)) {
    uStack_c = param_1;
    iStack_8 = CONCAT22(iStack_8._2_2_,1);
    thunk_FUN_004237bc(auStack_14,&uStack_c);
  }
  else {
    *(short *)(iStack_8 + 0x10) = *(short *)(iStack_8 + 0x10) + 1;
  }
  thunk_FUN_00422f82(&iStack_8,&param_1);
  if (iStack_8 == *(int *)(in_ECX + 0x15c)) {
    uStack_c = uVar1;
    iStack_8 = CONCAT22(iStack_8._2_2_,1);
    thunk_FUN_004237bc(auStack_14,&uStack_c);
  }
  else {
    *(short *)(iStack_8 + 0x10) = *(short *)(iStack_8 + 0x10) + 1;
  }
  return;
}


