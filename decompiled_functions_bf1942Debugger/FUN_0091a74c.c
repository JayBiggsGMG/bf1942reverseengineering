/*
 * Program: BF1942_r.exe
 * Function: FUN_0091a74c
 * Entry: 0091a74c
 * Naming: address-based
 */


void FUN_0091a74c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int in_ECX;
  
  (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + param_1 * 4) + 0x58))();
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x30) + param_1 * 4);
  uVar2 = *puVar1;
  *puVar1 = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 4) = uVar2;
  puVar1 = (undefined4 *)(in_ECX + 0x40);
  piVar3 = (int *)FUN_006c982c(puVar1);
  *piVar3 = param_1;
  FUN_009185f3(*(undefined4 *)(*(int *)(in_ECX + 0x30) + param_1 * 4),*puVar1,param_2);
  *(undefined1 *)(param_1 + *(int *)(in_ECX + 0x74)) = 1;
  puVar4 = (undefined1 *)FUN_0091a614(puVar1);
  *puVar4 = 0;
  return;
}


