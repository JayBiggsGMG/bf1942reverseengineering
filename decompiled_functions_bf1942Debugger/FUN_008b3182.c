/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3182
 * Entry: 008b3182
 * Naming: address-based
 */


float10 FUN_008b3182(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  return (float10)*(float *)(*(int *)(in_ECX + 0x28) + iVar1 * 4);
}


