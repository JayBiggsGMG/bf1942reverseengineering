/*
 * Program: Battlefield 1942
 * Function: FUN_007a7fc4
 * Entry: 007a7fc4
 * Naming: address-based
 */


undefined4 * FUN_007a7fc4(int param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x144);
  while ((puVar1 != (undefined4 *)0x0 && (iVar2 = FUN_007a75d0(*puVar1,param_2), iVar2 == 0))) {
    puVar1 = (undefined4 *)puVar1[0x51];
  }
  return puVar1;
}


