/*
 * Program: BF1942_r.exe
 * Function: FUN_005e1097
 * Entry: 005e1097
 * Naming: address-based
 */


void FUN_005e1097(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if ((-1 < (int)param_2) && (uVar2 = FUN_005de171(), param_2 < uVar2)) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x1f0) + param_2 * 4);
    *param_1 = *(undefined4 *)(iVar1 + 0x54);
    param_1[1] = *(undefined4 *)(iVar1 + 0x58);
    param_1[2] = *(undefined4 *)(iVar1 + 0x5c);
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


