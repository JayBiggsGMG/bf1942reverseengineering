/*
 * Program: BF1942_r.exe
 * Function: FUN_0070d9da
 * Entry: 0070d9da
 * Naming: address-based
 */


void FUN_0070d9da(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  
  pfVar1 = (float *)(in_ECX + 0x18);
  fVar3 = *(float *)(in_ECX + 0x1c) - param_1[1];
  fVar2 = *(float *)(in_ECX + 0x20) - param_1[2];
  if (0.1 <= (*pfVar1 - *param_1) * (*pfVar1 - *param_1) + fVar3 * fVar3 + fVar2 * fVar2) {
    *pfVar1 = *param_1;
    *(float *)(in_ECX + 0x1c) = param_1[1];
    *(float *)(in_ECX + 0x20) = param_1[2];
    iVar9 = 0;
    uVar8 = 0;
    if (*(int *)(*(int *)(in_ECX + 0x10) + 0x54) != 0) {
      do {
        pfVar6 = (float *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x50) + iVar9);
        fVar2 = pfVar6[1];
        fVar3 = *(float *)(in_ECX + 0x1c);
        fVar4 = pfVar6[2];
        fVar5 = *(float *)(in_ECX + 0x20);
        pfVar7 = (float *)(*(int *)(in_ECX + 0x34) + iVar9);
        uVar8 = uVar8 + 1;
        iVar9 = iVar9 + 0x10;
        *pfVar7 = *pfVar6 + *pfVar1;
        pfVar7[2] = fVar4 + fVar5;
        pfVar7[1] = fVar2 + fVar3;
      } while (uVar8 < *(uint *)(*(int *)(in_ECX + 0x10) + 0x54));
    }
  }
  return;
}


