/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae5cf
 * Entry: 008ae5cf
 * Naming: address-based
 */


void FUN_008ae5cf(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  
  iVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(3);
  iVar3 = (**(code **)(*DAT_00d349e0 + 0x2c))();
  iVar1 = *(int *)(iVar2 + 0xc);
  fVar5 = (float10)FUN_007832fb(0,*(undefined4 *)(in_ECX + 0x10),0x3f800000);
  *(float *)(in_ECX + 0x10) = (float)fVar5;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      *(float *)(*(int *)(in_ECX + 8) + iVar4 * 4) =
           (float)*(int *)(iVar1 + iVar4 * 4) * *(float *)(in_ECX + 0x10);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  iVar3 = (**(code **)(*DAT_00d349e0 + 0x30))();
  iVar1 = *(int *)(iVar2 + 0x10);
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      *(float *)(*(int *)(in_ECX + 0xc) + iVar2 * 4) =
           (float)*(int *)(iVar1 + iVar2 * 4) * *(float *)(in_ECX + 0x10);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}


