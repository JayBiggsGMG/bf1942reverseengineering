/*
 * Program: BF1942_r.exe
 * Function: FUN_004f654e
 * Entry: 004f654e
 * Naming: address-based
 */


void FUN_004f654e(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  *(undefined4 *)(in_ECX + 0x88) = param_1;
  uVar3 = 0;
  iVar1 = FUN_004f5db8();
  if (iVar1 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x4c) + uVar3 * 4) + 0x20))(param_1);
      uVar3 = uVar3 + 1;
      uVar2 = FUN_004f5db8();
    } while (uVar3 < uVar2);
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
    FUN_0051d5ae();
    return;
  }
  return;
}


