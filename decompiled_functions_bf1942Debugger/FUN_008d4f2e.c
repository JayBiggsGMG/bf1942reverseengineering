/*
 * Program: BF1942_r.exe
 * Function: FUN_008d4f2e
 * Entry: 008d4f2e
 * Naming: address-based
 */


void FUN_008d4f2e(uint *param_1,float param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  byte bVar10;
  int *in_ECX;
  uint uVar11;
  float10 fVar12;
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
  uVar11 = param_1[3];
  uVar2 = param_1[2];
  bVar10 = (byte)uVar11;
  if (uVar11 == 0) {
    uVar3 = *param_1;
    piVar1[1] = 0;
    *piVar1 = uVar3 + (int)param_2;
    piVar1[2] = uVar2 + param_3;
  }
  else {
    uVar3 = *param_1;
    piVar1[1] = 0;
    local_10 = (float)(1 << (bVar10 - 1 & 0x1f));
    uVar6 = ~((1 << (bVar10 & 0x1f)) - 1U);
    *piVar1 = ((int)param_2 << (bVar10 & 0x1f)) + (int)local_10 + (uVar3 & uVar6);
    piVar1[2] = (param_3 << (bVar10 & 0x1f)) + (int)local_10 + (uVar6 & uVar2);
    local_14 = (float *)uVar2;
  }
  local_8 = in_ECX;
  cVar5 = FUN_0080416c();
  if (cVar5 != '\0') {
    piVar7 = (int *)FUN_008cbb81(uVar11);
    iVar8 = (**(code **)(*piVar7 + 0xc))(piVar1);
    if ((iVar8 == 0) &&
       (((char)local_8[0x28] == '\0' ||
        (cVar5 = FUN_008d1dbd(local_8 + 0x18,local_8 + 0x1b), cVar5 != '\0')))) {
      piVar7 = (int *)local_8[0x2e];
      while( true ) {
        if (piVar7 == (int *)local_8[0x2f]) {
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          local_c = (float)param_1[1];
          local_14 = (float *)piVar1[2];
          local_10 = (float)*piVar1;
          fVar12 = (float10)(**(code **)(*DAT_00c54448 + 0x54))
                                      ((float)(int)local_10,(float)(int)local_14,&local_20);
          local_10 = (float)fVar12;
          piVar1[1] = (int)local_10;
          fVar12 = (float10)thunk_FUN_004273cc(local_1c);
          local_14 = (float *)(float)((float10)1.0 - fVar12);
          fVar12 = (float10)thunk_FUN_004273cc(local_c - local_10);
          local_10 = (float)(((float10)(float)local_14 * (float10)(float)local_14 * (float10)7.0 +
                             fVar12 * (float10)3.0) * (float10)16.0);
          local_c = (float)(int)ROUND(ROUND(local_10));
          local_14 = &local_c;
          iVar8 = FUN_008d3a28(uVar11);
          local_14 = (float *)((iVar8 + (1 << (bVar10 & 0x1f))) * 0x10 + (int)local_c);
          fVar9 = (float)(int)local_14;
          if ((int)local_14 < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          *(float *)(local_8[0x2a] + local_8[0x2b] * 4) = fVar9;
          iVar8 = (**(code **)(*local_8 + 8))(*(undefined4 *)(local_8[0x29] + local_8[0x2b] * 4));
          *(int *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0x10) = iVar8 << 4;
          *(uint *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0xc) = uVar11;
          local_8[0x2b] = local_8[0x2b] + 1;
          return;
        }
        local_14 = (float *)abs(*piVar7 - *piVar1);
        if (((int)local_14 < piVar7[2]) && (iVar8 = abs(piVar7[1] - piVar1[2]), iVar8 < piVar7[2]))
        {
          bVar4 = iVar8 + (int)local_14 < piVar7[3];
        }
        else {
          bVar4 = false;
        }
        if (bVar4) break;
        piVar7 = piVar7 + 4;
      }
    }
  }
  uVar11 = param_1[3];
  if (uVar11 == *(uint *)(local_8[6] + 0xc508)) {
    return;
  }
  local_48 = uVar11 - 1;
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
  uVar11 = ~((1 << ((byte)uVar11 & 0x1f)) - 1U);
  local_54[2] = (uVar11 & param_1[2]) + (int)local_14;
  local_54[0] = (uVar11 & *param_1) + local_54[0];
  local_54[1] = 0;
  local_10 = (float)local_48;
  FUN_008d4f2e(local_54,param_2,param_3);
  iVar8 = param_3;
  if (param_3 < 1) {
    if (param_2 != 0.0) {
      iVar8 = abs((int)param_2);
      goto LAB_008d5204;
    }
    iVar8 = 0;
  }
  else {
LAB_008d5204:
    iVar8 = iVar8 << (SUB41(local_10,0) & 0x1f);
  }
  fVar9 = param_2;
  if ((int)param_2 < 1) {
    if (param_3 == 0) {
      local_54[0] = 0;
      goto LAB_008d523f;
    }
    fVar9 = (float)abs(param_3);
  }
  local_54[0] = (int)fVar9 << (SUB41(local_10,0) & 0x1f);
LAB_008d523f:
  local_54[1] = 0;
  local_54[0] = (uVar11 & *param_1) + local_54[0];
  local_54[2] = (uVar11 & param_1[2]) + iVar8;
  FUN_008d4f2e(local_54,param_2,param_3);
  return;
}


