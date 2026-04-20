/*
 * Program: BF1942_r.exe
 * Function: FUN_00876e8b
 * Entry: 00876e8b
 * Naming: address-based
 */


void FUN_00876e8b(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *in_ECX = &PTR_FUN_00babb80;
  if (0 < (int)in_ECX[0xd]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[0xc] + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[0xd]);
  }
  thunk_FUN_00494f9e(in_ECX[2]);
  thunk_FUN_00494f9e(in_ECX[0xc]);
  puVar1 = (undefined4 *)in_ECX[0xe];
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_00494f9e(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3);
    }
  }
  puVar1 = (undefined4 *)in_ECX[0xf];
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      thunk_FUN_00494f9e(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3);
    }
  }
  FUN_008b33fd();
  return;
}


