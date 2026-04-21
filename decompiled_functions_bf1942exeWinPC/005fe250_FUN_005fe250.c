// Function: FUN_005fe250
// Address: 005fe250


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fe250(int param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  float *pfVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  float local_10;
  int local_c;
  int *local_8;
  int local_4;
  
  FUN_00663510(param_2);
  pfVar12 = (float *)FUN_005ae940(&local_10);
  param_2[0x21] = *pfVar12;
  param_2[0x22] = pfVar12[1];
  param_2[0x23] = pfVar12[2];
  if (*(char *)(param_2 + 8) != '\0') {
    FUN_005ae9a0();
  }
  param_2[0x24] = param_2[7];
  if (((*(int *)(param_1 + 4) != 0) &&
      (0x10 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2))) && ((int)param_3 < 0xb))
  {
    fVar5 = (param_2[5] - param_2[2]) * _DAT_008c4220;
    fVar6 = (param_2[4] - param_2[1]) * _DAT_008c41ac;
    fVar7 = (param_2[3] - *param_2) * _DAT_008c4220;
    puVar13 = (undefined4 *)FUN_0045baf0(0x2a4);
    if (puVar13 == (undefined4 *)0x0) {
      pfVar12 = (float *)0x0;
    }
    else {
      pfVar12 = (float *)(puVar13 + 1);
      *puVar13 = 4;
      FUN_00401140(pfVar12,0xa8,4,FUN_005fdbd0);
    }
    param_2[0x25] = (float)pfVar12;
    fVar8 = fVar5 * _DAT_008c41ac;
    fVar9 = fVar6 * _DAT_008c41ac;
    fVar10 = fVar7 * _DAT_008c41ac;
    fVar1 = param_2[2];
    fVar2 = param_2[1];
    *pfVar12 = fVar10 + *param_2;
    pfVar12[1] = fVar9 + fVar2;
    pfVar12[2] = fVar8 + fVar1;
    pfVar12 = (float *)param_2[0x25];
    pfVar12[3] = fVar7 + *pfVar12;
    pfVar12[4] = fVar6 + pfVar12[1];
    pfVar12[5] = fVar5 + pfVar12[2];
    fVar3 = param_2[0x25];
    fVar1 = param_2[2];
    fVar2 = param_2[1];
    *(float *)((int)fVar3 + 0xa8) = fVar7 + *param_2;
    *(float *)((int)fVar3 + 0xac) = fVar9 + fVar2;
    *(float *)((int)fVar3 + 0xb0) = fVar8 + fVar1;
    fVar1 = param_2[0x25];
    *(float *)((int)fVar1 + 0xb4) = fVar7 + *(float *)((int)fVar1 + 0xa8);
    *(float *)((int)fVar1 + 0xb8) = fVar6 + *(float *)((int)fVar1 + 0xac);
    *(float *)((int)fVar1 + 0xbc) = fVar5 + *(float *)((int)fVar1 + 0xb0);
    fVar3 = param_2[0x25];
    fVar1 = param_2[2];
    fVar2 = param_2[1];
    *(float *)((int)fVar3 + 0x150) = fVar10 + *param_2;
    *(float *)((int)fVar3 + 0x154) = fVar9 + fVar2;
    *(float *)((int)fVar3 + 0x158) = fVar5 + fVar1;
    fVar1 = param_2[0x25];
    *(float *)((int)fVar1 + 0x15c) = fVar7 + *(float *)((int)fVar1 + 0x150);
    *(float *)((int)fVar1 + 0x160) = fVar6 + *(float *)((int)fVar1 + 0x154);
    *(float *)((int)fVar1 + 0x164) = fVar5 + *(float *)((int)fVar1 + 0x158);
    fVar3 = param_2[0x25];
    fVar1 = param_2[2];
    fVar2 = param_2[1];
    *(float *)((int)fVar3 + 0x1f8) = fVar7 + *param_2;
    *(float *)((int)fVar3 + 0x1fc) = fVar9 + fVar2;
    *(float *)((int)fVar3 + 0x200) = fVar5 + fVar1;
    fVar1 = param_2[0x25];
    *(float *)((int)fVar1 + 0x204) = fVar7 + *(float *)((int)fVar1 + 0x1f8);
    *(float *)((int)fVar1 + 0x208) = fVar6 + *(float *)((int)fVar1 + 0x1fc);
    *(float *)((int)fVar1 + 0x20c) = fVar5 + *(float *)((int)fVar1 + 0x200);
    local_10 = fVar7;
    puVar13 = (undefined4 *)FUN_0040caf0(1);
    uVar15 = 0;
    do {
      *(undefined4 *)(uVar15 + 4 + (int)param_2[0x25]) = *puVar13;
      *(float *)(uVar15 + 0x10 + (int)param_2[0x25]) = param_2[4];
      uVar15 = uVar15 + 0xa8;
    } while (uVar15 < 0x2a0);
    iVar14 = param_3 + 1;
    param_3 = 0;
    do {
      piVar17 = (int *)0x0;
      piVar16 = *(int **)(param_1 + 4);
      local_c = 0;
      local_8 = (int *)0x0;
      local_4 = 0;
      if (piVar16 != *(int **)(param_1 + 8)) {
        do {
          iVar4 = *piVar16;
          cVar11 = FUN_005fd020(*(undefined4 *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x54),
                                *(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x5c));
          if (cVar11 != '\0') {
            if ((local_c == 0) ||
               ((uint)(local_4 - local_c >> 2) <= (uint)((int)piVar17 - local_c >> 2))) {
              FUN_0056dcd0(piVar17,1,piVar16);
              piVar17 = local_8;
            }
            else {
              if (piVar17 != (int *)0x0) {
                *piVar17 = iVar4;
              }
              local_8 = piVar17 + 1;
              piVar17 = local_8;
            }
          }
          piVar16 = piVar16 + 1;
        } while (piVar16 != *(int **)(param_1 + 8));
      }
      FUN_005fe250(&local_10,(int)param_2[0x25] + param_3,iVar14);
      if (local_c != 0) {
        FUN_0045bb60(local_c);
      }
      param_3 = param_3 + 0xa8;
    } while (param_3 < 0x2a0);
    return;
  }
  FUN_005fdcc0(param_1);
  return;
}


