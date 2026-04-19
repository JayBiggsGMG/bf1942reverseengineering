// Function: FUN_00618b50
// Address: 00618b50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00618b50(int param_1,float param_2,float param_3,float param_4,float param_5,undefined4 param_6)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float10 fVar14;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float fStack_50;
  undefined4 auStack_4c [19];
  
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 != (int *)0x0) {
    FUN_0040e2d0();
    local_94 = -param_3;
    local_90 = -param_4;
    local_8c = -param_2;
    local_84 = param_2;
    local_80 = param_3;
    local_7c = param_4;
    FUN_00561210(&local_94);
    FUN_0040e2d0();
    local_78 = param_2;
    local_74 = param_3;
    local_70 = param_4;
    FUN_00561210(&local_84);
    FUN_0040e2d0();
    cVar4 = (**(code **)(*piVar3 + 0xc))(&local_88,0,0);
    if (cVar4 != '\0') {
      uVar10 = *(uint *)(param_1 + 4);
      uVar11 = 0;
      if (uVar10 != 0) {
        pfVar5 = (float *)FUN_0040caf0(1);
        pfVar6 = (float *)FUN_0040caf0(0);
        iVar9 = 0;
        do {
          fVar13 = (float10)(int)uVar11;
          if ((int)uVar11 < 0) {
            fVar13 = fVar13 + (float10)_DAT_008c40a0;
          }
          fVar14 = (float10)(int)(uVar10 - 1);
          if ((int)(uVar10 - 1) < 0) {
            fVar14 = fVar14 + (float10)_DAT_008c40a0;
          }
          fVar14 = (fVar13 * (float10)_DAT_00915194) / fVar14;
          fVar1 = (float)fVar14;
          if (fVar1 <= _DAT_008c4fb4) {
            if (fVar1 < _DAT_008c4fb0) {
              fVar14 = (float10)_DAT_008c4fb0;
            }
          }
          else {
            fVar14 = (float10)_DAT_008c4fb4;
          }
          fVar13 = (float10)fVar1;
          if (fVar1 <= _DAT_008c4fb4) {
            if (fVar1 < _DAT_008c4fb0) {
              fVar13 = (float10)_DAT_008c4fb0;
            }
          }
          else {
            fVar13 = (float10)_DAT_008c4fb4;
          }
          fVar13 = (float10)fcos(fVar13);
          pfVar7 = (float *)((int)local_94 + iVar9);
          uVar11 = uVar11 + 1;
          local_78 = (float)(fVar13 * (float10)param_5);
          fVar13 = (float10)fsin(fVar14);
          local_74 = (float)(fVar13 * (float10)param_5);
          fVar1 = *pfVar5;
          fStack_60 = local_80 * fVar1;
          fStack_5c = local_7c * fVar1;
          fVar2 = *pfVar6;
          fStack_54 = local_8c * fVar2;
          fStack_50 = local_88 * fVar2;
          fStack_6c = param_3 + fStack_54;
          fStack_68 = param_4 + fStack_50;
          *pfVar7 = local_90 * fVar2 + param_2 + local_84 * fVar1;
          pfVar7[1] = fStack_6c + fStack_60;
          pfVar7[2] = fStack_68 + fStack_5c;
          *(undefined4 *)(iVar9 + 0xc + (int)local_94) = param_6;
          uVar10 = *(uint *)(param_1 + 4);
          iVar9 = iVar9 + 0x10;
        } while (uVar11 < uVar10);
      }
      (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(1);
    }
    FUN_006038c0();
    puVar8 = (undefined4 *)FUN_00403db0();
    puVar12 = auStack_4c;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar12 = puVar12 + 1;
    }
    FUN_0045fce0();
    FUN_00460400(0,0);
    FUN_00460400(2,0);
    FUN_00460040();
    FUN_0045ffc0();
    FUN_005b8460();
    (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(param_1 + 0xc),0);
    (**(code **)(*DAT_009a99d4 + 0x84))(3,0,0);
    FUN_00603900();
  }
  return;
}


