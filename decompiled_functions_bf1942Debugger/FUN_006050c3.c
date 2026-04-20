/*
 * Program: BF1942_r.exe
 * Function: FUN_006050c3
 * Entry: 006050c3
 * Naming: address-based
 */


bool FUN_006050c3(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = (**(code **)(*(int *)*in_ECX + 0xc))(param_1,4);
  return iVar1 == 4;
}


