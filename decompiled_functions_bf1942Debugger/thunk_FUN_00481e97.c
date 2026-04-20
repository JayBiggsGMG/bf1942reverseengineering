/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00481e97
 * Entry: 00407225
 * Naming: address-based
 */


void thunk_FUN_00481e97(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = thunk_FUN_004284dc();
  cVar1 = thunk_FUN_0042a2c5(uVar2);
  if (cVar1 != '\0') {
    uVar2 = thunk_FUN_0047ec9e(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                               *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


