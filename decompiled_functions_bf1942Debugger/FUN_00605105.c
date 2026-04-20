/*
 * Program: BF1942_r.exe
 * Function: FUN_00605105
 * Entry: 00605105
 * Naming: address-based
 */


undefined4 FUN_00605105(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = (**(code **)(*(int *)*in_ECX + 0xc))(param_1,1);
  return CONCAT31((int3)((uint)-(iVar1 + -1) >> 8),'\x01' - (iVar1 + -1 != 0));
}


