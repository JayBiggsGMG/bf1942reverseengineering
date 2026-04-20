/*
 * Program: BF1942_r.exe
 * Function: FUN_005e9746
 * Entry: 005e9746
 * Naming: address-based
 */


void FUN_005e9746(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(in_ECX + 8) != 0) {
    *(int **)(in_ECX + 0xc) = param_4;
    puVar3 = (undefined4 *)(in_ECX + 0x50);
    for (iVar2 = 0x75; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_006ba33d(in_ECX + 0x10,in_ECX + 0x4c);
    *(undefined4 *)(in_ECX + 0x224) = param_2;
    *(undefined4 *)(in_ECX + 0x228) = param_3;
    if ((param_4 != (int *)0x0) && (uVar1 = (**(code **)(*param_4 + 4))(), (uVar1 & 2) == 0)) {
      FUN_005e9658(*(undefined4 *)(in_ECX + 8));
      return;
    }
    FUN_005e96d8(*(undefined4 *)(in_ECX + 8));
  }
  return;
}


