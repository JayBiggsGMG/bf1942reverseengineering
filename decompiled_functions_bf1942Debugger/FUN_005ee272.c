/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee272
 * Entry: 005ee272
 * Naming: address-based
 */


void FUN_005ee272(undefined4 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < param_2) && (param_2 < *(int *)(in_ECX + 500))) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x1e8) + param_2 * 4);
    *(undefined4 *)(iVar1 + 0x74) = *param_1;
    *(undefined4 *)(iVar1 + 0x78) = param_1[1];
  }
  return;
}


