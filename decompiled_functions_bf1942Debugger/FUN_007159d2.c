/*
 * Program: BF1942_r.exe
 * Function: FUN_007159d2
 * Entry: 007159d2
 * Naming: address-based
 */


void FUN_007159d2(int *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  float local_c;
  
  cVar3 = (char)param_1[5];
  while( true ) {
    iVar9 = param_4;
    uVar8 = param_9;
    uVar7 = param_10;
    if (cVar3 == '\0') {
      return;
    }
    if (param_1[3] == 0) break;
    uVar14 = uVar8 & 0xffff;
    uVar15 = uVar7 & 0xffff;
    uVar11 = (int)(uVar14 + (param_7 & 0xffff)) >> 1;
    uVar12 = (int)((param_8 & 0xffff) + uVar15) >> 1;
    local_c = (float)param_1[6];
    puVar4 = (undefined4 *)*param_1;
    if ((puVar4 != (undefined4 *)0x0) && ((int *)*puVar4 == param_1)) {
      local_c = ((float)puVar4[6] + (float)param_1[6]) * 0.5;
    }
    uVar14 = FUN_00714d6e(uVar14,uVar15);
    uVar15 = FUN_00714d6e(param_7 & 0xffff,param_8 & 0xffff);
    iVar5 = *(int *)(*(int *)(in_ECX + 0x310) + 0x24);
    fVar1 = (float)((int)((uVar14 & 0xffff) + (uVar15 & 0xffff)) >> 1);
    uVar10 = FUN_00714d6e(uVar11,uVar12);
    iVar6 = *(int *)(*(int *)(in_ECX + 0x310) + 0x20);
    pfVar13 = (float *)(*(int *)(in_ECX + 0x3e4) * 0x20 + *(int *)(in_ECX + 1000));
    pfVar13[2] = (float)(int)(iVar5 + uVar12);
    *pfVar13 = (float)(int)(iVar6 + uVar11);
    pfVar13[1] = ((float)uVar10 - fVar1) * local_c + fVar1;
    *(undefined4 *)(*(int *)(in_ECX + 0x3e4) * 0x20 + 0xc + *(int *)(in_ECX + 1000)) = 0xffffffff;
    fVar1 = *(float *)(in_ECX + 0x3c8);
    pfVar13 = (float *)(*(int *)(in_ECX + 0x3e4) * 0x20 + 0x10 + *(int *)(in_ECX + 1000));
    fVar2 = *(float *)(in_ECX + 0x3c0);
    *pfVar13 = (float)uVar11 * *(float *)(in_ECX + 0x3c4) + *(float *)(in_ECX + 0x3c0);
    pfVar13[1] = (float)uVar12 * fVar1 + fVar2;
    fVar1 = *(float *)(in_ECX + 0x3d0);
    pfVar13 = (float *)(*(int *)(in_ECX + 0x3e4) * 0x20 + 0x18 + *(int *)(in_ECX + 1000));
    *pfVar13 = (float)uVar11 * *(float *)(in_ECX + 0x3cc);
    pfVar13[1] = (float)uVar12 * fVar1;
    iVar5 = *(int *)(in_ECX + 0x3e4);
    *(int *)(in_ECX + 0x3e4) = iVar5 + 1;
    FUN_007159d2(param_1[3],iVar5,param_2,param_3,uVar11,uVar12,param_5,param_6,param_7,param_8);
    param_1 = (int *)param_1[4];
    cVar3 = (char)param_1[5];
    param_10 = param_6;
    param_9 = param_5;
    param_8 = uVar7;
    param_7 = uVar8;
    param_6 = uVar12;
    param_5 = uVar11;
    param_4 = param_2;
    param_3 = iVar9;
    param_2 = iVar5;
  }
  *(int *)(in_ECX + 800) = *(int *)(in_ECX + 800) + 1;
  iVar5 = *(int *)(in_ECX + 0x328);
  *(int *)(in_ECX + 0x328) = iVar5 + 1;
  *(short *)(param_1 + 7) = (short)iVar5 * 3;
  piVar16 = (int *)(in_ECX + 0x3ec);
  *(undefined2 *)(*piVar16 + iVar5 * 6) = (undefined2)param_2;
  *(undefined2 *)(*piVar16 + 2 + iVar5 * 6) = (undefined2)param_3;
  param_4._0_2_ = (undefined2)iVar9;
  *(undefined2 *)(*piVar16 + 4 + iVar5 * 6) = (undefined2)param_4;
  return;
}


