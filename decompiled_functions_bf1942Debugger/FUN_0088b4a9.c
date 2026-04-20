/*
 * Program: BF1942_r.exe
 * Function: FUN_0088b4a9
 * Entry: 0088b4a9
 * Naming: address-based
 */


void FUN_0088b4a9(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bad6b0;
  uVar1 = (**(code **)(*param_1 + 0xd4))();
  in_ECX[1] = uVar1;
  return;
}


