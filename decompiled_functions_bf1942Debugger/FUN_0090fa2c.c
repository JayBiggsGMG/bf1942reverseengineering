/*
 * Program: BF1942_r.exe
 * Function: FUN_0090fa2c
 * Entry: 0090fa2c
 * Naming: address-based
 */


void FUN_0090fa2c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 *puVar5;
  
  if (param_1 != in_ECX) {
    puVar1 = *(undefined4 **)(in_ECX + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*puVar1;
    }
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*puVar2;
    }
    while (puVar5 != puVar1) {
      if (puVar4 == puVar2) {
        return;
      }
      if ((uint)puVar4[2] < (uint)puVar5[2]) {
        puVar3 = (undefined4 *)*puVar4;
        FUN_0090f90e(puVar5,param_1,puVar4,puVar3,1);
        puVar4 = puVar3;
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    if (puVar4 != puVar2) {
      FUN_0090f90e(puVar1,param_1,puVar4,puVar2,*(undefined4 *)(param_1 + 8));
    }
  }
  return;
}


