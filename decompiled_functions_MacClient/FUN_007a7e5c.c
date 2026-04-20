/*
 * Program: Battlefield 1942
 * Function: FUN_007a7e5c
 * Entry: 007a7e5c
 * Naming: address-based
 */


undefined4 * FUN_007a7e5c(int param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_007aaf30();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x458);
    iVar1 = FUN_007a75d0(*puVar2,param_2);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_007a7ed4(puVar2,param_2);
      return puVar2;
    }
  }
  return puVar2;
}


