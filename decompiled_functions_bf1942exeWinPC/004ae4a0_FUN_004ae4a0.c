// Function: FUN_004ae4a0
// Address: 004ae4a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004ae4a0(int *param_1,int *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  float10 fVar15;
  double dVar16;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  float *pfStack_ac;
  undefined4 *puStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_78;
  int *local_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [84];
  
  local_74 = param_2;
  if (*(char *)((int)param_2 + 0xa9) == '\0') {
    return;
  }
  piStack_94 = (int *)0xffffffff;
  uStack_98 = 0xffffffff;
  *(undefined1 *)((int)param_2 + 0xa9) = 0;
  uStack_9c = 0;
  if (param_3 == '\0') {
    uStack_a0 = 4;
    piStack_a4 = param_2;
    puStack_a8 = (undefined4 *)0x4ae4ef;
    (**(code **)(*param_1 + 0x68))();
  }
  else {
    uStack_a0 = 5;
    piStack_a4 = param_2;
    puStack_a8 = (undefined4 *)0x4ae4e5;
    (**(code **)(*param_1 + 0x68))();
  }
  if ((char)param_2[0x5c] == '\x01') {
    puStack_a8 = (undefined4 *)0x4ae4ff;
    iVar5 = (**(code **)(*param_2 + 0x44))();
    if (param_1[0x155] != iVar5) {
      if ((int *)param_2[0x26] == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        puStack_a8 = (undefined4 *)DAT_008dcc5c;
        pfStack_ac = (float *)0x4ae520;
        piVar6 = (int *)(**(code **)(*(int *)param_2[0x26] + 8))();
      }
      pfStack_ac = (float *)param_2[0x26];
      iVar5 = *param_1;
      puStack_a8 = (undefined4 *)0x1;
      piStack_b0 = param_2;
      uStack_b4 = 7;
      iStack_b8 = 0x4ae535;
      iStack_b8 = (**(code **)(*piVar6 + 0x14))();
      piStack_bc = (int *)0x4ae53b;
      (**(code **)(iVar5 + 0x44))();
    }
  }
  puStack_a8 = (undefined4 *)0x4ae542;
  iVar5 = (**(code **)(*param_2 + 0x38))();
  puStack_a8 = (undefined4 *)0x4ae54a;
  pfVar7 = (float *)(**(code **)(**(int **)(iVar5 + 0x60) + 0x38))();
  if (SQRT(pfVar7[2] * pfVar7[2] + pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7) <= _DAT_008dbe14) {
    puStack_a8 = (undefined4 *)0x4ae673;
    piVar6 = (int *)(**(code **)(*param_2 + 0x38))();
    iVar5 = *(int *)param_2[0x29];
    puStack_a8 = (undefined4 *)0x4ae682;
    puStack_a8 = (undefined4 *)(**(code **)(*piVar6 + 0x3c))();
    pfStack_ac = (float *)0x4ae688;
    (**(code **)(iVar5 + 0x40))();
  }
  else {
    puStack_a8 = (undefined4 *)0x4ae582;
    iVar5 = (**(code **)(*param_2 + 0x38))();
    piVar6 = *(int **)(iVar5 + 0x60);
    puStack_a8 = (undefined4 *)0x4ae58c;
    piVar8 = (int *)(**(code **)(*param_2 + 0x38))();
    puStack_a8 = (undefined4 *)0x4ae595;
    iVar5 = (**(code **)(*param_2 + 0x38))();
    piStack_94 = *(int **)(iVar5 + 0x60);
    puStack_a8 = (undefined4 *)0x4ae5a3;
    piVar9 = (int *)(**(code **)(*param_2 + 0x38))();
    uStack_78 = 0;
    local_74 = (int *)0x3f800000;
    uStack_70 = 0;
    puStack_a8 = (undefined4 *)0x4ae5c7;
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))();
    puStack_a8 = (undefined4 *)0x4ae5d0;
    pfVar10 = (float *)(**(code **)(*piVar8 + 0x34))();
    fStack_6c = *pfVar10 + *pfVar7;
    fStack_68 = pfVar10[1] + pfVar7[1];
    fStack_64 = pfVar10[2] + pfVar7[2];
    puStack_a8 = (undefined4 *)0x4ae5f6;
    pfVar7 = (float *)(**(code **)(*piStack_94 + 0x38))();
    fVar1 = *pfVar7 * _DAT_008d5c04;
    fVar2 = pfVar7[1] * _DAT_008d5c04;
    fVar3 = pfVar7[2] * _DAT_008d5c04;
    puStack_a8 = (undefined4 *)0x4ae625;
    pfVar7 = (float *)(**(code **)(*piVar9 + 0x34))();
    fStack_60 = *pfVar7 - fVar1;
    pfStack_ac = &fStack_6c;
    fStack_5c = pfVar7[1] - fVar2;
    puStack_a8 = &uStack_78;
    fStack_58 = pfVar7[2] - fVar3;
    piStack_b0 = (int *)0x4ae65c;
    FUN_004a9ef0();
    puStack_a8 = (undefined4 *)auStack_54;
    pfStack_ac = (float *)0x4ae66c;
    (**(code **)(*(int *)param_2[0x29] + 0x40))();
  }
  if (param_2[0x26] != 0) {
    pfStack_ac = (float *)0x4ae69c;
    iVar5 = (**(code **)(**(int **)(param_2[0x26] + 0x4c) + 0xc))();
    if (iVar5 == DAT_008dcd10) {
      pfStack_ac = (float *)0x4ae6b2;
      uVar11 = (**(code **)(*(int *)param_2[0x26] + 0x100))();
      piStack_b0 = (int *)0x4ae6c0;
      pfStack_ac = (float *)uVar11;
      iVar5 = (**(code **)(*DAT_0097d764 + 0x20))();
      if (iVar5 == 0) {
        uStack_b4 = 0x4ae6d2;
        piStack_b0 = (int *)uVar11;
        iVar5 = (**(code **)(*DAT_0097d764 + 0x24))();
      }
      piStack_b0 = (int *)0x4ae6e2;
      (**(code **)(*(int *)param_2[0x26] + 0xfc))();
      if (iVar5 != 0) {
        iVar13 = param_2[0x26];
        pfStack_ac = (float *)0x4ae6f3;
        iVar12 = (**(code **)(*param_2 + 0x38))();
        if (iVar13 != iVar12) {
          piStack_b0 = (int *)0x4ae6ff;
          pfStack_ac = (float *)iVar5;
          (**(code **)(*param_1 + 0x54))();
        }
      }
    }
  }
  pfStack_ac = (float *)0x4ae706;
  piVar8 = (int *)(**(code **)(*param_2 + 0x38))();
  piVar6 = (int *)param_2[0x26];
  pfStack_ac = (float *)0x0;
  piStack_b0 = (int *)0x5;
  uStack_b4 = 0x4ae71d;
  (**(code **)(*piVar8 + 0x98))();
  uStack_b4 = 0;
  iStack_b8 = 3;
  piStack_bc = (int *)0x4ae72c;
  (**(code **)(*piVar8 + 0x98))();
  piStack_c0 = (int *)0x1;
  iStack_c4 = 0x4ae73a;
  piStack_bc = piVar8;
  FUN_0050c070();
  piStack_bc = (int *)0x0;
  piStack_c0 = param_2;
  iStack_c4 = 0x4ae744;
  (**(code **)(*param_1 + 0x70))();
  iStack_c4 = 0;
  (**(code **)(*param_1 + 0x6c))(param_2,param_2[0x29],1);
  if (((param_1[0x16] != 2) && (param_1[0x16] != 5)) &&
     (iVar5 = (**(code **)(*(int *)piVar6[0x13] + 0xc))(), iVar5 == DAT_008dcd10)) {
    piVar8 = (int *)(**(code **)(*piVar6 + 0x24))(0xc4a4,0xc4a4);
    if ((piVar8 != (int *)0x0) && (cVar4 = (**(code **)(*piVar8 + 200))(), cVar4 == '\0')) {
      iStack_c4 = param_1[0x51];
      iStack_b8 = 0;
      uStack_b4 = 0;
      piStack_b0 = (int *)0x0;
      fVar15 = (float10)(**(code **)(*piVar8 + 0x1c))
                                  (0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
      (**(code **)(iStack_c4 + 0xf4))(piVar6,(float)(fVar15 + (float10)_DAT_008dbf58));
    }
    cVar4 = (**(code **)(*param_2 + 0x50))();
    if (cVar4 == '\0') {
      FUN_004fae80();
    }
  }
  if (*(char *)((int)param_1 + 0x299) == '\x01') {
    if ((float)param_1[0xa8] < (float)param_1[0xaa] ==
        ((float)param_1[0xa8] == (float)param_1[0xaa])) {
      piStack_c0 = (int *)param_1[0xa8];
    }
    else {
      piStack_c0 = (int *)((float)param_1[0xab] + (float)param_1[0xa9] + (float)param_1[0xa8]);
    }
    dVar16 = ceil((double)((float)param_2[0x76] * (float)param_1[0x17d]));
    fVar1 = (float)param_1[0xab];
    fVar2 = (float)param_1[0xaa];
    param_2[0x76] = 0;
    piStack_c0 = (int *)((fVar1 + fVar2) * (float)dVar16 + (float)piStack_c0);
    iStack_b8 = (**(code **)(*DAT_0097d76c + 0x2c))();
    piVar8 = *(int **)(iStack_b8 + 4);
    piVar6 = piStack_c0;
    if ((piVar8 != (int *)0x0) && (piVar9 = (int *)*piVar8, piVar9 != piVar8)) {
      do {
        iVar5 = FUN_00406a20();
        piStack_bc = *(int **)(iVar5 + 0x1d0);
        iVar13 = (**(code **)(*param_2 + 0x44))();
        if (piStack_bc == (int *)iVar13) {
          *(uint *)(iVar5 + 0x1d0) = *(uint *)(iVar5 + 0x1d0) & 0xff;
        }
        piVar9 = (int *)*piVar9;
        piVar6 = piStack_c0;
      } while (piVar9 != (int *)*(int *)(iStack_b8 + 4));
    }
  }
  else {
    piVar6 = (int *)param_1[0xa7];
  }
  piVar8 = _DAT_008d1a54;
  if (((float)piVar6 <= (float)_DAT_008d1a54) &&
     (piVar8 = piVar6, (float)piVar6 < (float)_DAT_008c41ac)) {
    piVar8 = _DAT_008c41ac;
  }
  param_2[0x30] = (int)piVar8;
  iVar5 = param_1[4];
  if ((iVar5 == 2) || (iVar5 == 4)) {
    if ((param_1[0x16] != 2) && (param_1[0x16] != 5)) {
      if (*(int *)(DAT_00971eac + 0x218) == 0) {
        cVar4 = (**(code **)(*param_2 + 0x58))();
        iVar5 = *DAT_0097a0d8;
        iVar13 = param_2[0x2b];
        if (cVar4 == '\0') {
          iVar5 = (**(code **)(iVar5 + 0x10))();
          (**(code **)(*DAT_0097a0d8 + 0x10))(param_2[0x2b],*(int *)(iVar5 + 0x48) - param_1[0xa5]);
          FUN_0049fcd0();
          goto LAB_004aea23;
        }
      }
      else {
        iVar13 = param_2[0x2b];
        iVar5 = *DAT_0097a0d8;
      }
      (**(code **)(iVar5 + 0x10))(iVar13,1);
      FUN_0049fcf0();
    }
  }
  else if (((iVar5 == 5) && (param_1[0x16] != 2)) && (param_1[0x16] != 5)) {
    iVar5 = param_2[0x2b];
    if (iVar5 == *(int *)(DAT_0098fffc + 0x28)) {
      if (*(char *)(DAT_0098fffc + 0x2c) != '\0') {
        *(int *)(&DAT_0097ca7c + iVar5 * 4) = *(int *)(&DAT_0097ca7c + iVar5 * 4) - param_1[0xa5];
      }
    }
    else if (*(char *)(DAT_0098fffc + 0x2d) != '\0') {
      *(int *)(&DAT_0097ca7c + iVar5 * 4) = *(int *)(&DAT_0097ca7c + iVar5 * 4) - param_1[0xa5];
    }
  }
LAB_004aea23:
  if (((char)param_1[0x1b] == '\0') || (cVar4 = (**(code **)(*param_2 + 0x58))(), cVar4 == '\0')) {
    if ((param_1[0x16] != 2) && ((param_1[0x16] != 5 && ((char)param_1[0x9a] != '\0')))) {
      iVar5 = (**(code **)(*DAT_0097d76c + 0x5c))();
      iVar13 = (**(code **)(*DAT_0097d76c + 0x5c))(1);
      uVar14 = iVar13 - iVar5 >> 0x1f;
      if (1 < (int)((iVar13 - iVar5 ^ uVar14) - uVar14)) {
        iVar5 = *param_1;
        uVar11 = (**(code **)(*DAT_0097d76c + 0x60))(param_1[0xe1],param_1[0xe2]);
        (**(code **)(iVar5 + 0x140))(param_2,uVar11);
      }
    }
  }
  else {
    iVar5 = *DAT_00a897d4;
    (**(code **)(*param_2 + 0x44))();
    (**(code **)(iVar5 + 0x2c))();
    if ((((param_1[0x16] != 2) && (param_1[0x16] != 5)) &&
        ((uint)(param_1[0x15d] + param_1[7]) < (uint)param_1[6])) &&
       (iVar5 = param_2[0x2b],
       iVar13 = (**(code **)(*DAT_0097d76c + 0x60))(param_1[0xe1],param_1[0xe2]), iVar5 != iVar13))
    {
      iVar5 = *DAT_00a7860c;
      uVar11 = (**(code **)(*param_2 + 0x44))();
      (**(code **)(iVar5 + 0x10))(uVar11);
      FUN_004fdec0(&iStack_c4);
      param_2[0x31] = 0;
      return;
    }
  }
  return;
}


