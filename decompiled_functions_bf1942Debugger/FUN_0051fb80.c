/*
 * Program: BF1942_r.exe
 * Function: FUN_0051fb80
 * Entry: 0051fb80
 * Naming: address-based
 */


undefined4 FUN_0051fb80(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar1 = *(undefined4 **)(iVar2 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  if (puVar3 != puVar1) {
    do {
      FUN_0051fb04(puVar3[2],param_1);
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != *(undefined4 **)(iVar2 + 4));
  }
  return 1;
}


