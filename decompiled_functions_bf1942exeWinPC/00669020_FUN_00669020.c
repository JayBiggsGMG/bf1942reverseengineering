// Function: FUN_00669020
// Address: 00669020


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00669020(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if ((char)param_1[0xc] != '\0') {
    if (param_1[1] == 0) {
      iVar4 = *param_1;
      iVar3 = FUN_0045baf0(iVar4 * 0x24);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        FUN_00401140(iVar3,0x24,iVar4,&LAB_0060bd30);
      }
      param_1[1] = iVar3;
      if (iVar3 == 0) {
        return;
      }
    }
    iVar4 = FUN_0060b610();
    uVar5 = iVar4 - param_1[0xb];
    if (499 < uVar5) {
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + (float)_DAT_008c3f40;
      }
      fVar2 = (float)_DAT_008d1a40 / fVar2;
      fVar1 = (float)param_1[0x1f];
      if (param_1[0x1f] < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
      *(float *)(param_1[1] + param_1[0xd] * 0x24) = (fVar1 - (float)param_1[2]) * fVar2;
      fVar1 = (float)param_1[0x20];
      if (param_1[0x20] < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
      *(float *)(param_1[1] + 4 + param_1[0xd] * 0x24) = (fVar1 - (float)param_1[3]) * fVar2;
      fVar1 = (float)param_1[0x1b];
      if (param_1[0x1b] < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
      *(float *)(param_1[1] + 8 + param_1[0xd] * 0x24) = (fVar1 - (float)param_1[4]) * fVar2;
      fVar1 = (float)param_1[0x1d];
      if (param_1[0x1d] < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
      *(float *)(param_1[1] + 0xc + param_1[0xd] * 0x24) = (fVar1 - (float)param_1[5]) * fVar2;
      fVar1 = (float)param_1[0x21];
      if (param_1[0x21] < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
      *(float *)(param_1[1] + 0x10 + param_1[0xd] * 0x24) = (fVar1 - (float)param_1[6]) * fVar2;
      fVar1 = (float)param_1[0x22];
      if (param_1[0x22] < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
      *(float *)(param_1[1] + 0x14 + param_1[0xd] * 0x24) = (fVar1 - (float)param_1[7]) * fVar2;
      *(int *)(param_1[1] + 0x20 + param_1[0xd] * 0x24) = param_1[0x27];
      fVar2 = (float)param_1[0x1f];
      param_1[0xb] = iVar4;
      param_1[0xd] = (param_1[0xd] + 1) % *param_1;
      if (param_1[0x1f] < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      param_1[2] = (int)fVar2;
      fVar2 = (float)param_1[0x20];
      if (param_1[0x20] < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      param_1[3] = (int)fVar2;
      fVar2 = (float)param_1[0x1b];
      if (param_1[0x1b] < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      param_1[4] = (int)fVar2;
      fVar2 = (float)param_1[0x1d];
      if (param_1[0x1d] < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      param_1[5] = (int)fVar2;
      fVar2 = (float)param_1[0x21];
      if (param_1[0x21] < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      param_1[6] = (int)fVar2;
      fVar2 = (float)param_1[0x22];
      if (param_1[0x22] < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      param_1[7] = (int)fVar2;
    }
  }
  return;
}


