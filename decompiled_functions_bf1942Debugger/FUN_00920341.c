/*
 * Program: BF1942_r.exe
 * Function: FUN_00920341
 * Entry: 00920341
 * Naming: address-based
 */


void FUN_00920341(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  
  *in_ECX = &PTR_FUN_00bc1b20;
  uVar4 = 0;
  iVar2 = FUN_0091fbe6();
  if (iVar2 != 0) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[2] + uVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar4 = uVar4 + 1;
      uVar3 = FUN_0091fbe6();
    } while (uVar4 < uVar3);
  }
  FUN_009202c0();
  *in_ECX = &PTR_LAB_00bc1acc;
  return;
}


