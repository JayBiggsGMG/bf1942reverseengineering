/*
 * Program: BF1942_r.exe
 * Function: FUN_006c14d0
 * Entry: 006c14d0
 * Naming: address-based
 */


void FUN_006c14d0(void)

{
  int *in_ECX;
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0;
  if (in_ECX[1] != 0) {
    do {
      puVar2 = *(undefined4 **)(*in_ECX + uVar1 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*puVar2;
        FUN_006c14b0(1);
      }
      *(undefined4 *)(*in_ECX + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)in_ECX[1]);
  }
  return;
}


