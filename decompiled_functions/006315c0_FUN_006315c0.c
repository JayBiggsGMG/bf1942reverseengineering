// Function: FUN_006315c0
// Address: 006315c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006315c0(int *param_1,float param_2,uint param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  ushort uVar8;
  int unaff_retaddr;
  float fVar9;
  float *pfVar10;
  uint uStack_50;
  float local_3c;
  undefined1 auStack_38 [4];
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float *pfStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  int iStack_c;
  undefined4 uStack_8;
  float *pfStack_4;
  
  pfVar3 = &local_28;
  iVar7 = 4;
  do {
    pfVar3[-2] = 0.0;
    pfVar3[-1] = 0.0;
    *pfVar3 = 0.0;
    pfVar3 = pfVar3 + 3;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (((((uint)param_2 & 1) == 0) || ((param_3 & 1) != 0)) &&
     ((((uint)param_2 & 1) != 0 || ((param_3 & 1) == 0)))) {
    local_3c = (float)(int)param_2;
    uStack_50 = param_3;
    local_30 = local_3c;
    iVar7 = (**(code **)(*param_1 + 0x1c))();
    fStack_34 = (float)iVar7;
    pfVar3 = (float *)(param_3 + 1);
    local_30 = (float)unaff_retaddr;
    fVar9 = param_2;
    pfStack_4 = pfVar3;
    iVar7 = (**(code **)(*param_1 + 0x1c))(param_2,pfVar3);
    local_30 = (float)iVar7;
    iVar7 = (int)param_2 + 1;
    local_2c = (float)iStack_c;
    fStack_1c = (float)iVar7;
    iStack_c = iVar7;
    fStack_14 = (float)(**(code **)(*param_1 + 0x1c))(iVar7,pfVar3);
    pfVar3 = pfStack_4;
    fStack_20 = (float)(int)fStack_14;
    fStack_1c = (float)uStack_50;
    uVar4 = FUN_00631480(iStack_c,uStack_8,&stack0xffffffb8,&local_3c,&pfStack_24,pfStack_4);
    if ((char)uVar4 != '\0') {
      pfStack_4 = (float *)(*pfVar3 - param_2);
      fStack_14 = pfVar3[2] - fStack_10;
      if ((((float)_DAT_008d2a78 <= (float)pfStack_4) &&
          ((float)pfStack_4 < (float)_DAT_008d1a60 != ((float)pfStack_4 == (float)_DAT_008d1a60)))
         && (((float)_DAT_008d2a78 <= fStack_14 &&
             ((fStack_14 < (float)_DAT_008d1a60 != (fStack_14 == (float)_DAT_008d1a60) &&
              ((float)pfStack_4 < fStack_14 != ((float)pfStack_4 == fStack_14))))))) {
        return CONCAT31((int3)(CONCAT22((short)((uint)uVar4 >> 0x10),
                                        (ushort)((float)pfStack_4 < fStack_14) << 8 |
                                        (ushort)(NAN((float)pfStack_4) || NAN(fStack_14)) << 10 |
                                        (ushort)((float)pfStack_4 == fStack_14) << 0xe) >> 8),1);
      }
    }
    fStack_1c = (float)(**(code **)(*param_1 + 0x1c))(iVar7,param_3);
    fStack_34 = (float)(int)fStack_1c;
    local_30 = fStack_18;
    uVar5 = FUN_00631480(fStack_14,fStack_10,&uStack_50,&local_2c,auStack_38,pfVar3);
    if ((char)uVar5 != '\0') {
      fVar9 = *pfVar3 - fVar9;
      fStack_18 = pfVar3[2] - fStack_18;
      fVar1 = (float)_DAT_008d2a78;
      uVar6 = (undefined2)(uVar5 >> 0x10);
      uVar5 = CONCAT22(uVar6,(ushort)(fVar9 < fVar1) << 8 | (ushort)(NAN(fVar9) || NAN(fVar1)) << 10
                             | (ushort)(fVar9 == fVar1) << 0xe);
      if (fVar9 >= fVar1) {
        fVar1 = (float)_DAT_008d1a60;
        uVar5 = CONCAT22(uVar6,(ushort)(fVar9 < fVar1) << 8 |
                               (ushort)(NAN(fVar9) || NAN(fVar1)) << 10 |
                               (ushort)(fVar9 == fVar1) << 0xe);
        if (fVar9 < fVar1 != (fVar9 == fVar1)) {
          fVar1 = (float)_DAT_008d2a78;
          uVar5 = CONCAT22(uVar6,(ushort)(fStack_18 < fVar1) << 8 |
                                 (ushort)(NAN(fStack_18) || NAN(fVar1)) << 10 |
                                 (ushort)(fStack_18 == fVar1) << 0xe);
          if (fStack_18 >= fVar1) {
            fVar1 = (float)_DAT_008d1a60;
            uVar5 = CONCAT22(uVar6,(ushort)(fStack_18 < fVar1) << 8 |
                                   (ushort)(NAN(fStack_18) || NAN(fVar1)) << 10 |
                                   (ushort)(fStack_18 == fVar1) << 0xe);
            if ((fStack_18 < fVar1 != (fStack_18 == fVar1)) &&
               (uVar5 = CONCAT22(uVar6,(ushort)(fVar9 < fStack_18) << 8 |
                                       (ushort)(NAN(fVar9) || NAN(fStack_18)) << 10 |
                                       (ushort)(fVar9 == fStack_18) << 0xe), fVar9 >= fStack_18)) {
              return CONCAT31((int3)(uVar5 >> 8),1);
            }
          }
        }
      }
    }
  }
  else {
    local_3c = (float)(int)param_2;
    uStack_50 = param_3;
    local_30 = local_3c;
    iVar7 = (**(code **)(*param_1 + 0x1c))();
    fStack_34 = (float)iVar7;
    pfVar3 = (float *)(param_3 + 1);
    local_30 = (float)unaff_retaddr;
    fVar9 = param_2;
    pfVar10 = pfVar3;
    pfStack_4 = pfVar3;
    iVar7 = (**(code **)(*param_1 + 0x1c))(param_2,pfVar3);
    local_30 = (float)iVar7;
    iVar7 = (int)param_2 + 1;
    local_2c = (float)iStack_c;
    local_28 = (float)iVar7;
    iStack_c = iVar7;
    fStack_14 = (float)(**(code **)(*param_1 + 0x1c))(iVar7,param_3);
    pfVar2 = pfStack_4;
    local_2c = (float)(int)fStack_14;
    local_28 = fStack_10;
    uVar4 = FUN_00631480(iStack_c,uStack_8,&stack0xffffffb8,&local_3c,&local_30,pfStack_4);
    if ((char)uVar4 != '\0') {
      param_2 = *pfVar2 - param_2;
      fStack_14 = pfVar2[2] - fStack_10;
      if (((((float)_DAT_008d2a78 <= param_2) &&
           (param_2 < (float)_DAT_008d1a60 != (param_2 == (float)_DAT_008d1a60))) &&
          ((float)_DAT_008d2a78 <= fStack_14)) &&
         (fStack_14 < (float)_DAT_008d1a60 != (fStack_14 == (float)_DAT_008d1a60))) {
        fVar1 = (float)_DAT_008d1a60 - fStack_14;
        if (param_2 < fVar1 != (param_2 == fVar1)) {
          return CONCAT31((int3)(CONCAT22((short)((uint)uVar4 >> 0x10),
                                          (ushort)(param_2 < fVar1) << 8 |
                                          (ushort)(NAN(param_2) || NAN(fVar1)) << 10 |
                                          (ushort)(param_2 == fVar1) << 0xe) >> 8),1);
        }
      }
    }
    fStack_1c = (float)(**(code **)(*param_1 + 0x1c))(iVar7,pfVar3);
    local_28 = (float)(int)fStack_1c;
    pfStack_24 = pfVar10;
    uVar5 = FUN_00631480(fStack_14,fStack_10,auStack_38,&stack0xffffffbc,&local_2c,pfVar2);
    if ((char)uVar5 != '\0') {
      fVar9 = *pfVar2 - fVar9;
      fStack_18 = pfVar2[2] - fStack_18;
      fVar1 = (float)_DAT_008d2a78;
      uVar6 = (undefined2)(uVar5 >> 0x10);
      uVar5 = CONCAT22(uVar6,(ushort)(fVar9 < fVar1) << 8 | (ushort)(NAN(fVar9) || NAN(fVar1)) << 10
                             | (ushort)(fVar9 == fVar1) << 0xe);
      if (fVar9 >= fVar1) {
        fVar1 = (float)_DAT_008d1a60;
        uVar5 = CONCAT22(uVar6,(ushort)(fVar9 < fVar1) << 8 |
                               (ushort)(NAN(fVar9) || NAN(fVar1)) << 10 |
                               (ushort)(fVar9 == fVar1) << 0xe);
        if (fVar9 < fVar1 != (fVar9 == fVar1)) {
          fVar1 = (float)_DAT_008d2a78;
          uVar8 = (ushort)(fStack_18 < fVar1) << 8 | (ushort)(NAN(fStack_18) || NAN(fVar1)) << 10 |
                  (ushort)(fStack_18 == fVar1) << 0xe;
          if (fStack_18 >= fVar1) {
            fVar1 = (float)_DAT_008d1a60;
            uVar8 = (ushort)(fStack_18 < fVar1) << 8 | (ushort)(NAN(fStack_18) || NAN(fVar1)) << 10
                    | (ushort)(fStack_18 == fVar1) << 0xe;
            if (fStack_18 < fVar1 != (fStack_18 == fVar1)) {
              fStack_18 = (float)_DAT_008d1a60 - fStack_18;
              uVar5 = CONCAT22(uVar6,(ushort)(fVar9 < fStack_18) << 8 |
                                     (ushort)(NAN(fVar9) || NAN(fStack_18)) << 10 |
                                     (ushort)(fVar9 == fStack_18) << 0xe);
              if (fVar9 >= fStack_18) {
                return CONCAT31((int3)(uVar5 >> 8),1);
              }
              goto LAB_006319d7;
            }
          }
          uVar5 = CONCAT22(uVar6,uVar8);
        }
      }
    }
  }
LAB_006319d7:
  return uVar5 & 0xffffff00;
}


