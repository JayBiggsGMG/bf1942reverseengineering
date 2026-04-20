/*
 * Program: BF1942_r.exe
 * Function: FUN_00576764
 * Entry: 00576764
 * Naming: address-based
 */


void FUN_00576764(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (param_2 - param_1 >> 3) - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar1) {
    puVar2 = (undefined4 *)(param_1 + iVar1 * 8);
    do {
      iVar1 = iVar1 + -1;
      FUN_00575cd3(param_1,puVar2[-2],puVar2[-1],param_3);
      puVar2 = puVar2 + -2;
    } while (0 < iVar1);
  }
  return;
}


