/*
 * Program: BF1942_r.exe
 * Function: FUN_00601bd1
 * Entry: 00601bd1
 * Naming: address-based
 */


void FUN_00601bd1(void)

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
        FUN_00601956();
        thunk_FUN_00494f3a(puVar3);
        puVar3 = puVar1;
      }
      *(undefined4 *)(*in_ECX + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)in_ECX[1]);
  }
  return;
}


