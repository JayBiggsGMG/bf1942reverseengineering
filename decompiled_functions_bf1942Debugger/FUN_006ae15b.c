/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae15b
 * Entry: 006ae15b
 * Naming: address-based
 */


void FUN_006ae15b(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_006ad264();
  iVar2 = *(int *)(param_1 * 0xe8 + 0xe0 + *in_ECX);
  if (iVar2 == -1) {
    FUN_006ae0fe(iVar1 + 1);
    *(int *)(iVar1 * 0x50 + 0x4c + in_ECX[3]) = param_1;
    *(int *)(param_1 * 0xe8 + 0xe0 + *in_ECX) = iVar1;
    iVar2 = iVar1;
  }
  puVar3 = (undefined4 *)(in_ECX[3] + iVar2 * 0x50);
  *puVar3 = *param_2;
  puVar3[1] = param_2[1];
  puVar3[2] = param_2[2];
  puVar3 = (undefined4 *)(in_ECX[3] + 0xc + iVar2 * 0x50);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


