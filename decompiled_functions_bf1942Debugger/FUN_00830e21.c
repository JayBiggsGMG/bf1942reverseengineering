/*
 * Program: BF1942_r.exe
 * Function: FUN_00830e21
 * Entry: 00830e21
 * Naming: address-based
 */


void FUN_00830e21(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(param_1);
  (**(code **)(*piVar1 + 0x44))(*(undefined4 *)(in_ECX + 0xec),unaff_retaddr);
  return;
}


