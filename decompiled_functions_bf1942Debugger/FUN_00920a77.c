/*
 * Program: BF1942_r.exe
 * Function: FUN_00920a77
 * Entry: 00920a77
 * Naming: address-based
 */


void FUN_00920a77(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  
  *in_ECX = &PTR_FUN_00bc1b30;
  uVar4 = 0;
  iVar2 = FUN_0092047a();
  if (iVar2 != 0) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[0x11] + uVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar4 = uVar4 + 1;
      uVar3 = FUN_0092047a();
    } while (uVar4 < uVar3);
  }
  FUN_00920810();
  return;
}


