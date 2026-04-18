// Function: FUN_0060ff90
// Address: 0060ff90


void __fastcall FUN_0060ff90(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  iVar2 = (int)param_3 - (int)param_1 >> 2;
  if (iVar2 < 0x29) {
    uVar1 = *param_2;
    if (uVar1 < *param_1) {
      *param_2 = *param_1;
      *param_1 = uVar1;
    }
    uVar1 = *param_3;
    if (uVar1 < *param_2) {
      *param_3 = *param_2;
      *param_2 = uVar1;
    }
    uVar1 = *param_2;
    if (uVar1 < *param_1) {
      *param_2 = *param_1;
      *param_1 = uVar1;
    }
  }
  else {
    iVar2 = iVar2 + 1;
    iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
    uVar1 = param_1[iVar2];
    if (uVar1 < *param_1) {
      param_1[iVar2] = *param_1;
      *param_1 = uVar1;
    }
    uVar1 = param_1[iVar2 * 2];
    if (uVar1 < param_1[iVar2]) {
      param_1[iVar2 * 2] = param_1[iVar2];
      param_1[iVar2] = uVar1;
    }
    uVar1 = param_1[iVar2];
    if (uVar1 < *param_1) {
      param_1[iVar2] = *param_1;
      *param_1 = uVar1;
    }
    uVar1 = *param_2;
    puVar3 = param_2 + -iVar2;
    if (uVar1 < *puVar3) {
      *param_2 = *puVar3;
      *puVar3 = uVar1;
    }
    uVar1 = param_2[iVar2];
    if (uVar1 < *param_2) {
      param_2[iVar2] = *param_2;
      *param_2 = uVar1;
    }
    uVar1 = *param_2;
    if (uVar1 < *puVar3) {
      *param_2 = *puVar3;
      *puVar3 = uVar1;
    }
    puVar3 = param_3 + -iVar2;
    uVar1 = *puVar3;
    puVar4 = param_3 + iVar2 * -2;
    if (uVar1 < *puVar4) {
      *puVar3 = *puVar4;
      *puVar4 = uVar1;
    }
    uVar1 = *param_3;
    if (uVar1 < *puVar3) {
      *param_3 = *puVar3;
      *puVar3 = uVar1;
    }
    uVar1 = *puVar3;
    if (uVar1 < *puVar4) {
      *puVar3 = *puVar4;
      *puVar4 = uVar1;
    }
    uVar1 = *param_2;
    if (uVar1 < param_1[iVar2]) {
      *param_2 = param_1[iVar2];
      param_1[iVar2] = uVar1;
    }
    uVar1 = *puVar3;
    if (uVar1 < *param_2) {
      *puVar3 = *param_2;
      *param_2 = uVar1;
    }
    uVar1 = *param_2;
    if (uVar1 < param_1[iVar2]) {
      *param_2 = param_1[iVar2];
      param_1[iVar2] = uVar1;
      return;
    }
  }
  return;
}


