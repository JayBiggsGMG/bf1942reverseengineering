/*
 * Program: BF1942_r.exe
 * Function: FUN_008d4c43
 * Entry: 008d4c43
 * Naming: address-based
 */


void FUN_008d4c43(uint *param_1,float param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  byte bVar9;
  int *in_ECX;
  uint uVar10;
  float10 fVar11;
  int local_54 [3];
  int local_48;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float *local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  local_c = param_2;
  piVar1 = *(int **)(in_ECX[0x29] + in_ECX[0x2b] * 4);
  uVar10 = param_1[2];
  uVar2 = param_1[3];
  bVar9 = (byte)uVar2;
  if (uVar2 == 0) {
    uVar3 = *param_1;
    piVar1[1] = 0;
    *piVar1 = uVar3 + (int)param_2;
    piVar1[2] = uVar10 + param_3;
  }
  else {
    uVar3 = *param_1;
    piVar1[1] = 0;
    local_10 = (float)(1 << (bVar9 - 1 & 0x1f));
    uVar5 = ~((1 << (bVar9 & 0x1f)) - 1U);
    *piVar1 = ((int)param_2 << (bVar9 & 0x1f)) + (int)local_10 + (uVar3 & uVar5);
    piVar1[2] = (param_3 << (bVar9 & 0x1f)) + (int)local_10 + (uVar5 & uVar10);
    local_14 = (float *)uVar10;
  }
  local_8 = in_ECX;
  cVar4 = FUN_0080416c();
  if (cVar4 != '\0') {
    piVar6 = (int *)FUN_008cbb81(uVar2);
    iVar7 = (**(code **)(*piVar6 + 0xc))(piVar1);
    if ((iVar7 == 0) &&
       (((char)local_8[0x28] == '\0' ||
        (cVar4 = FUN_008d1dbd(local_8 + 0x18,local_8 + 0x1b), cVar4 != '\0')))) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_c = (float)param_1[1];
      local_14 = (float *)piVar1[2];
      local_10 = (float)*piVar1;
      fVar11 = (float10)(**(code **)(*DAT_00c54448 + 0x54))
                                  ((float)(int)local_10,(float)(int)local_14,&local_20);
      local_10 = (float)fVar11;
      piVar1[1] = (int)local_10;
      fVar11 = (float10)thunk_FUN_004273cc(local_1c);
      local_14 = (float *)(float)((float10)1.0 - fVar11);
      fVar11 = (float10)thunk_FUN_004273cc(local_c - local_10);
      local_10 = (float)(((float10)(float)local_14 * (float10)(float)local_14 * (float10)7.0 +
                         fVar11 * (float10)3.0) * (float10)16.0);
      local_c = (float)(int)ROUND(ROUND(local_10));
      local_14 = &local_c;
      iVar7 = FUN_008d3a28(uVar2);
      local_14 = (float *)((iVar7 + (1 << (bVar9 & 0x1f))) * 0x10 + (int)local_c);
      fVar8 = (float)(int)local_14;
      if ((int)local_14 < 0) {
        fVar8 = fVar8 + 4.2949673e+09;
      }
      *(float *)(local_8[0x2a] + local_8[0x2b] * 4) = fVar8;
      iVar7 = (**(code **)(*local_8 + 8))(*(undefined4 *)(local_8[0x29] + local_8[0x2b] * 4));
      *(int *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0x10) = iVar7 << 4;
      *(uint *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0xc) = uVar2;
      local_8[0x2b] = local_8[0x2b] + 1;
      return;
    }
  }
  uVar10 = param_1[3];
  if (uVar10 == *(uint *)(local_8[6] + 0xc508)) {
    return;
  }
  local_48 = uVar10 - 1;
  if (param_3 < 1) {
    local_14 = (float *)0x0;
  }
  else {
    local_14 = (float *)(param_3 << ((byte)local_48 & 0x1f));
  }
  if ((int)param_2 < 1) {
    local_54[0] = 0;
  }
  else {
    local_54[0] = (int)param_2 << ((byte)local_48 & 0x1f);
  }
  uVar10 = ~((1 << ((byte)uVar10 & 0x1f)) - 1U);
  local_54[2] = (uVar10 & param_1[2]) + (int)local_14;
  local_54[0] = (uVar10 & *param_1) + local_54[0];
  local_54[1] = 0;
  local_10 = (float)local_48;
  FUN_008d4c43(local_54,param_2,param_3);
  iVar7 = param_3;
  if (param_3 < 1) {
    if (param_2 != 0.0) {
      iVar7 = abs((int)param_2);
      goto LAB_008d4ec0;
    }
    iVar7 = 0;
  }
  else {
LAB_008d4ec0:
    iVar7 = iVar7 << (SUB41(local_10,0) & 0x1f);
  }
  fVar8 = param_2;
  if ((int)param_2 < 1) {
    if (param_3 == 0) {
      local_54[0] = 0;
      goto LAB_008d4efb;
    }
    fVar8 = (float)abs(param_3);
  }
  local_54[0] = (int)fVar8 << (SUB41(local_10,0) & 0x1f);
LAB_008d4efb:
  local_54[1] = 0;
  local_54[0] = (uVar10 & *param_1) + local_54[0];
  local_54[2] = (uVar10 & param_1[2]) + iVar7;
  FUN_008d4c43(local_54,param_2,param_3);
  return;
}


