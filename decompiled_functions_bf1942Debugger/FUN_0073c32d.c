/*
 * Program: BF1942_r.exe
 * Function: FUN_0073c32d
 * Entry: 0073c32d
 * Naming: address-based
 */


void FUN_0073c32d(void)

{
  undefined4 *puVar1;
  int *in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  if (in_ECX[1] != 0) {
    do {
      puVar3 = *(undefined4 **)(*in_ECX + uVar2 * 4);
      while (puVar3 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar3;
        thunk_FUN_00494f3a(puVar3);
        puVar3 = puVar1;
      }
      *(undefined4 *)(*in_ECX + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)in_ECX[1]);
  }
  return;
}


