// Function: FUN_007b9e50
// Address: 007b9e50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
FUN_007b9e50(int *param_1,int *param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  char cVar2;
  char cVar3;
  float *pfVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar5;
  float fVar6;
  int *piVar7;
  int *piStack_c4;
  float fStack_c0;
  float fStack_bc;
  float *local_b8;
  int *piStack_b4;
  float *pfStack_b0;
  int *piStack_ac;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float *pfStack_88;
  int *piStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float *pfStack_74;
  int *piStack_70;
  int local_6c;
  float fStack_68;
  float *pfStack_64;
  float *pfStack_60;
  int *piStack_5c;
  undefined1 auStack_54 [8];
  float *pfStack_4c;
  int *piStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float *pfStack_2c;
  int *apiStack_28 [2];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [4];
  int iStack_14;
  undefined4 uStack_10;
  
  if (param_2 + 9 == (int *)0x0) {
    local_6c = 0;
    local_b8 = (float *)0x0;
  }
  else {
    local_6c = param_2[0xb];
    local_b8 = (float *)param_2[9];
  }
  if ((local_6c == 0) || (local_b8 == (float *)0x0)) {
    return 0;
  }
  (**(code **)((int)*local_b8 + 0x24))();
  fStack_30 = (float)*param_3;
  pfStack_2c = (float *)param_3[1];
  piStack_b4 = (int *)0x0;
  pfStack_b0 = (float *)0x0;
  fStack_8c = 0.0;
  pfStack_88 = (float *)0x0;
  fStack_38 = 0.0;
  fStack_34 = 0.0;
  (**(code **)(*param_2 + 0x18))();
  FUN_0074f6a0();
  (**(code **)(*param_2 + 0x28))(auStack_20);
  FUN_0074f6a0();
  FUN_0074f6b0();
  FUN_0064fa10();
  fStack_78 = 0.0;
  pfStack_74 = (float *)0x0;
  pfStack_88 = (float *)0x0;
  piStack_84 = (int *)0x0;
  fStack_98 = 0.0;
  fStack_94 = 0.0;
  pfStack_4c = local_b8;
  piStack_48 = piStack_b4;
  iStack_14 = FUN_0045baf0(0xc);
  if (iStack_14 != 0) {
    *(int *)iStack_14 = iStack_14;
  }
  if ((int *)(iStack_14 + 4) != (int *)0x0) {
    *(int *)(iStack_14 + 4) = iStack_14;
  }
  uStack_10 = 0;
  (**(code **)(*param_1 + 0x120))(auStack_18);
  if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
    fStack_a0 = 1.0;
    *param_6 = 1.0;
  }
  else {
    fStack_a0 = fStack_94 * fStack_38 + fStack_34 * fStack_90;
    fVar5 = (float10)FUN_006acb80(0xbf800000,fStack_40 * fStack_38 + fStack_34 * fStack_3c,
                                  0x3f800000);
    fVar5 = (float10)FUN_0045f1c0((float)fVar5);
    *param_6 = (float)((fVar5 - (float10)_DAT_0093c0cc) * (float10)_DAT_008c41e8);
  }
  fVar5 = (float10)FUN_004f70e0(*param_6);
  pfStack_64 = (float *)(float)fVar5;
  piStack_5c = (int *)ABS(*param_6);
  fVar5 = (float10)(**(code **)((int)*pfStack_74 + 0x18))();
  pfStack_60 = (float *)(float)fVar5;
  piStack_84 = (int *)(**(code **)((int)*pfStack_74 + 0x10))();
  pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(apiStack_28);
  fVar5 = (float10)FUN_004f70e0(*pfVar4 * *pfStack_88 +
                                pfStack_88[1] * pfVar4[1] + pfStack_88[2] * pfVar4[2]);
  *param_7 = (float)fVar5;
  pfStack_64 = (float *)(float)((float10)(float)pfStack_64 * fVar5);
  if (fVar5 == (float10)_DAT_008c41ac) {
    fStack_34 = fStack_98;
    fStack_30 = fStack_94;
  }
  else {
    fStack_34 = (float)((float10)fStack_98 * fVar5);
    fStack_30 = (float)(fVar5 * (float10)fStack_94);
  }
  *param_5 = 0;
  cVar3 = (char)((uint)unaff_EDI >> 0x18);
  switch(*(undefined4 *)(param_4 + 100)) {
  case 0:
    pfStack_b0 = (float *)0x0;
    piStack_ac = (int *)0x0;
    if (_DAT_008c41ac <= fStack_a4) {
      *param_5 = 0x3f800000;
      goto LAB_007bb5f8;
    }
    fVar5 = (float10)FUN_00774a20();
    pfStack_88 = (float *)(float)fVar5;
    cVar3 = FUN_007b9ac0(&fStack_80,&fStack_90,&fStack_a0);
    if ((cVar3 != '\0') &&
       (cVar3 = FUN_007a9810(&fStack_98,auStack_54,&stack0xffffff34), cVar3 != '\0')) {
      local_b8 = (float *)(0.0 - fStack_c0);
      piStack_b4 = (int *)(0.0 - fStack_bc);
      pfStack_74 = local_b8;
      piStack_70 = piStack_b4;
      cVar3 = FUN_007b9bb0(piStack_c4,&pfStack_74,&pfStack_b0,&pfStack_64);
      if (cVar3 != '\0') {
        pfStack_60 = (float *)((fStack_c0 + (float)pfStack_b0) - fStack_a0);
        piStack_b4 = (int *)(((float)piStack_ac + fStack_bc) - fStack_9c);
        pfStack_b0 = (float *)(fStack_c0 - fStack_a0);
        piStack_70 = (int *)(fStack_bc - fStack_9c);
        if ((float)pfStack_88 < (float)pfStack_64) {
          FUN_007b66d0(9);
          if (_DAT_008c41ac <= fStack_a4) {
            *param_6 = *param_6;
            FUN_0073cc60();
            return 1;
          }
          goto LAB_007bb5ca;
        }
        if (_DAT_0093c0cc * _DAT_008d6290 < ABS(*param_6)) {
          pfStack_88 = (float *)((float)pfStack_88 * _DAT_008c4220);
          fVar5 = (float10)FUN_005829a0(fStack_90 - fStack_80,fStack_8c - fStack_7c);
          if ((float10)(float)pfStack_88 <= fVar5) {
            if ((float)pfStack_b0 * (float)pfStack_60 + (float)piStack_b4 * (float)piStack_70 <=
                _DAT_008c41ac) {
              if (fStack_a4 < _DAT_008c41ac) {
                fVar6 = _DAT_0093c0c8 * fStack_68 - *param_6;
              }
              else {
                fVar6 = *param_6;
              }
              *param_6 = fVar6;
              if (fStack_98 * fStack_3c + fStack_38 * fStack_94 <= _DAT_008c41ac) {
                FUN_007b66d0(7);
                FUN_0073cc60();
                return 1;
              }
              FUN_007b66d0(6);
              FUN_0073cc60();
              return 1;
            }
            piStack_70 = (int *)fStack_9c;
            pfStack_b0 = (float *)(fStack_a0 - (float)pfStack_60);
            piStack_ac = (int *)((float)piStack_b4 + fStack_9c);
            pfStack_74 = (float *)((fStack_a0 + (float)pfStack_60) - fStack_c0);
            pfStack_88 = (float *)(fStack_44 * ((float)pfStack_b0 - fStack_c0) +
                                  ((float)piStack_ac - fStack_bc) * fStack_40);
            if (fStack_a4 < _DAT_008c41ac) {
              fVar6 = _DAT_0093c0c8 * fStack_68 - *param_6;
            }
            else {
              fVar6 = *param_6;
            }
            *param_6 = fVar6;
            if (ABS((float)pfStack_88) <=
                ABS(fStack_44 * (float)pfStack_74 +
                    ((fStack_9c - (float)piStack_b4) - fStack_bc) * fStack_40)) {
              FUN_007b66d0(4);
              FUN_0073cc60();
              return 1;
            }
            FUN_007b66d0(2);
            FUN_0073cc60();
            return 1;
          }
        }
      }
    }
    FUN_007b66d0(8);
    if (_DAT_008c41ac <= fStack_a4) {
      *param_6 = *param_6;
      FUN_0073cc60();
      return 1;
    }
    goto LAB_007bb5ca;
  default:
LAB_007bb5f8:
    FUN_0073cc60();
    return 1;
  case 2:
    pfStack_b0 = (float *)0x0;
    piStack_ac = (int *)0x0;
    cVar2 = FUN_007b9ac0(&fStack_80,&fStack_90,&fStack_a0);
    if (cVar2 != '\0') {
      pfVar4 = &fStack_3c;
      pfStack_88 = (float *)((fStack_90 - fStack_a0) * (fStack_90 - fStack_a0) +
                            (fStack_8c - fStack_9c) * (fStack_8c - fStack_9c));
      if (cVar3 == '\0') {
        pfVar4 = &fStack_98;
      }
      cVar3 = FUN_007a9810(pfVar4,auStack_54,&pfStack_b0);
      if (cVar3 != '\0') {
        local_b8 = (float *)((float)pfStack_b0 - fStack_c0);
        piStack_b4 = (int *)((float)piStack_ac - fStack_bc);
        pfStack_60 = local_b8;
        piStack_5c = piStack_b4;
        cVar3 = FUN_007b9bb0(piStack_c4,&local_b8,&stack0xffffff34,&piStack_c4);
        if (cVar3 != '\0') {
          pfStack_b0 = (float *)(fStack_c0 + 0.0);
          piStack_ac = (int *)(fStack_bc + 0.0);
          pfStack_4c = (float *)SQRT(((float)pfStack_b0 - fStack_c0) *
                                     ((float)pfStack_b0 - fStack_c0) +
                                     ((float)piStack_ac - fStack_bc) *
                                     ((float)piStack_ac - fStack_bc));
          pfStack_74 = (float *)((((float)pfStack_b0 - fStack_a0) + fStack_a0) - fStack_98);
          fVar6 = (fStack_9c - ((float)piStack_ac - fStack_9c)) - fStack_94;
          piStack_c4 = (int *)((float)pfStack_74 * (float)pfStack_74 + fVar6 * fVar6);
          pfVar4 = (float *)((float)pfStack_74 * (_DAT_008c53c8 / (float)piStack_c4));
          piVar7 = (int *)((_DAT_008c53c8 / (float)piStack_c4) * fVar6);
          pfStack_60 = (float *)ABS(*param_6);
          fVar5 = (float10)FUN_00774a20();
          fStack_78 = (float)(fVar5 * (float10)_DAT_008c4220);
          fVar5 = (float10)FUN_00774a20();
          fVar6 = (float)(fVar5 * (float10)_DAT_008c4220 * fVar5 * (float10)_DAT_008c4220);
          fVar5 = (float10)FUN_005829a0(piStack_c4,fStack_78 * fStack_78);
          fVar5 = (float10)FUN_005829a0((float)fVar5,fVar6);
          piStack_c4 = (int *)(float)((float10)(float)pfStack_4c * (float10)(float)pfStack_4c +
                                     fVar5);
          if ((((float)pfVar4 * fStack_98 + (float)piVar7 * fStack_94 < _DAT_008c41ac) ||
              ((float)piStack_c4 < (float)pfStack_88)) ||
             ((float)piStack_c4 <
              ((float)pfStack_64 + _DAT_008c53c8) * ((float)pfStack_64 + _DAT_008c53c8))) {
            FUN_007b66d0(3);
            if (_DAT_008c41ac <= fStack_a4) {
              *param_6 = *param_6;
              FUN_0073cc60();
              return 1;
            }
            goto LAB_007bb5ca;
          }
          if ((fStack_a4 <= _DAT_008c41ac) || (_DAT_00a8ce80 * _DAT_008c3f4c <= (float)pfStack_60))
          {
            *param_5 = 0x3f800000;
            goto LAB_007bad0c;
          }
        }
      }
    }
    break;
  case 3:
  case 5:
    pfStack_b0 = (float *)0x0;
    piStack_ac = (int *)0x0;
    pfStack_4c = (float *)0x0;
    piStack_48 = (int *)0x0;
    cVar2 = FUN_007b9ac0(&fStack_80,&fStack_90,&fStack_a0);
    if (cVar2 != '\0') {
      fStack_90 = fStack_90 - fStack_80;
      fVar6 = fStack_8c - fStack_7c;
      pfVar4 = &fStack_3c;
      pfStack_88 = (float *)(fStack_90 * fStack_90 + fVar6 * fVar6);
      pfStack_60 = (float *)(fStack_90 * _DAT_008c4220 + fStack_80);
      piStack_5c = (int *)(fVar6 * _DAT_008c4220 + fStack_7c);
      if (cVar3 == '\0') {
        pfVar4 = &fStack_98;
      }
      cVar3 = FUN_007a9810(pfVar4,auStack_54,&pfStack_b0);
      if (cVar3 != '\0') {
        local_b8 = (float *)((float)pfStack_b0 - fStack_c0);
        piStack_b4 = (int *)((float)piStack_ac - fStack_bc);
        pfStack_74 = local_b8;
        piStack_70 = piStack_b4;
        cVar3 = FUN_007b9bb0(piStack_c4,&pfStack_74,&pfStack_4c,&piStack_c4);
        if (cVar3 != '\0') {
          pfStack_b0 = (float *)((float)pfStack_4c + fStack_c0);
          piStack_ac = (int *)((float)piStack_48 + fStack_bc);
          pfStack_4c = (float *)SQRT(((float)piStack_ac - fStack_bc) *
                                     ((float)piStack_ac - fStack_bc) +
                                     ((float)pfStack_b0 - fStack_c0) *
                                     ((float)pfStack_b0 - fStack_c0));
          fVar6 = (float)pfStack_b0 - (float)pfStack_60;
          fVar1 = (float)piStack_ac - (float)piStack_5c;
          FUN_0064fa10();
          local_b8 = (float *)((float)pfStack_60 - fVar6);
          piStack_b4 = (int *)((float)piStack_5c - fVar1);
          fVar5 = (float10)FUN_00774a20();
          fVar5 = (float10)FUN_005829a0(((float)piStack_b4 - fStack_bc) *
                                        ((float)piStack_b4 - fStack_bc) +
                                        ((float)local_b8 - fStack_c0) *
                                        ((float)local_b8 - fStack_c0),
                                        (float)(fVar5 * (float10)_DAT_008c4220 *
                                               fVar5 * (float10)_DAT_008c4220));
          fVar5 = (float10)(float)pfStack_4c * (float10)(float)pfStack_4c + fVar5;
          pfStack_60 = (float *)ABS(*param_6);
          if ((((float10)(float)pfStack_88 <= fVar5) &&
              (((float10)(float)pfStack_64 + (float10)_DAT_008c53c8) *
               ((float10)(float)pfStack_64 + (float10)_DAT_008c53c8) <= fVar5)) &&
             ((fStack_a4 <= _DAT_008c41ac || (_DAT_00a8ce80 * _DAT_008c3f4c <= (float)pfStack_60))))
          {
            *param_5 = 0xbf800000;
            fVar5 = (float10)FUN_006acb80(0xbf800000,fVar6 * fStack_44 + fVar1 * fStack_40,
                                          0x3f800000);
            fVar5 = (float10)FUN_0045f1c0((float)fVar5);
            *param_6 = (float)(fVar5 - (float10)_DAT_0093c0cc);
            FUN_0073cc60();
            return 1;
          }
        }
      }
    }
    break;
  case 4:
    pfStack_b0 = (float *)0x0;
    piStack_ac = (int *)0x0;
    cVar2 = FUN_007b9ac0(&fStack_80,&fStack_90,&fStack_a0);
    if (cVar2 != '\0') {
      pfVar4 = &fStack_3c;
      if (cVar3 == '\0') {
        pfVar4 = &fStack_98;
      }
      cVar3 = FUN_007a9810(pfVar4,auStack_54,&pfStack_b0);
      if (cVar3 != '\0') {
        local_b8 = (float *)((float)pfStack_b0 - fStack_c0);
        piStack_b4 = (int *)((float)piStack_ac - fStack_bc);
        pfStack_88 = local_b8;
        piStack_84 = piStack_b4;
        cVar3 = FUN_007b9bb0(piStack_c4,&local_b8,&stack0xffffff34,&pfStack_88);
        if (cVar3 != '\0') {
          pfStack_b0 = (float *)(fStack_c0 + 0.0);
          piStack_ac = (int *)(fStack_bc + 0.0);
          pfStack_4c = (float *)SQRT(((float)pfStack_b0 - fStack_c0) *
                                     ((float)pfStack_b0 - fStack_c0) +
                                     ((float)piStack_ac - fStack_bc) *
                                     ((float)piStack_ac - fStack_bc));
          pfStack_88 = (float *)((fStack_90 - fStack_a0) * (fStack_90 - fStack_a0) +
                                (fStack_8c - fStack_9c) * (fStack_8c - fStack_9c));
          pfStack_74 = (float *)((fStack_a0 - ((float)pfStack_b0 - fStack_a0)) - fStack_98);
          fVar6 = (((float)piStack_ac - fStack_9c) + fStack_9c) - fStack_94;
          piStack_c4 = (int *)((float)pfStack_74 * (float)pfStack_74 + fVar6 * fVar6);
          pfVar4 = (float *)((float)pfStack_74 * (_DAT_008c53c8 / (float)piStack_c4));
          piVar7 = (int *)((_DAT_008c53c8 / (float)piStack_c4) * fVar6);
          pfStack_60 = (float *)ABS(*param_6);
          fVar5 = (float10)FUN_00774a20();
          fVar5 = (float10)FUN_005829a0(piStack_c4,
                                        (float)(fVar5 * (float10)_DAT_008c4220 *
                                               fVar5 * (float10)_DAT_008c4220));
          piStack_c4 = (int *)(float)((float10)(float)pfStack_4c * (float10)(float)pfStack_4c +
                                     fVar5);
          if ((((float)pfVar4 * fStack_98 + (float)piVar7 * fStack_94 < _DAT_008c41ac) ||
              ((float)piStack_c4 < (float)pfStack_88)) ||
             ((float)piStack_c4 <
              ((float)pfStack_64 + _DAT_008c53c8) * ((float)pfStack_64 + _DAT_008c53c8))) {
            FUN_007b66d0(5);
            if (_DAT_008c41ac <= fStack_a4) {
              *param_6 = *param_6;
              FUN_0073cc60();
              return 1;
            }
            goto LAB_007bb5ca;
          }
          if ((fStack_a4 <= _DAT_008c41ac) || (_DAT_00a8ce80 * _DAT_008c3f4c <= (float)pfStack_60))
          {
            *param_5 = 0x3f800000;
            goto LAB_007bad0c;
          }
        }
      }
    }
    break;
  case 6:
    pfStack_b0 = (float *)0x0;
    piStack_ac = (int *)0x0;
    pfStack_60 = (float *)0x0;
    piStack_5c = (int *)0x0;
    cVar2 = FUN_007b9ac0(&fStack_80,&fStack_90,&fStack_a0);
    if (cVar2 != '\0') {
      pfVar4 = &fStack_3c;
      if (cVar3 == '\0') {
        pfVar4 = &fStack_98;
      }
      cVar3 = FUN_007a9810(pfVar4,auStack_54,&pfStack_b0);
      if (cVar3 != '\0') {
        local_b8 = (float *)((float)pfStack_b0 - fStack_c0);
        piStack_b4 = (int *)((float)piStack_ac - fStack_bc);
        pfStack_74 = local_b8;
        piStack_70 = piStack_b4;
        cVar3 = FUN_007b9bb0(piStack_c4,&pfStack_74,&pfStack_60,&pfStack_88);
        if (cVar3 != '\0') {
          pfStack_b0 = (float *)(fStack_c0 + (float)pfStack_60);
          piStack_ac = (int *)((float)piStack_5c + fStack_bc);
          pfStack_4c = (float *)SQRT(((float)pfStack_b0 - fStack_c0) *
                                     ((float)pfStack_b0 - fStack_c0) +
                                     ((float)piStack_ac - fStack_bc) *
                                     ((float)piStack_ac - fStack_bc));
          fVar6 = ((float)piStack_ac - fStack_9c) * _DAT_009370b0;
          local_b8 = (float *)(fStack_a0 - (((float)pfStack_b0 - fStack_a0) * _DAT_0093c0d8 - fVar6)
                              );
          piStack_b4 = (int *)(fStack_9c - (fVar6 - ((float)pfStack_b0 - fStack_a0) * _DAT_009370b0)
                              );
          pfVar4 = (float *)((float)local_b8 - fStack_c0);
          piVar7 = (int *)((float)piStack_b4 - fStack_bc);
          piStack_c4 = piVar7;
          pfStack_88 = pfVar4;
          FUN_0064fa10();
          pfStack_60 = (float *)ABS(*param_6);
          pfStack_74 = pfStack_88;
          piStack_b4 = piStack_c4;
          fVar5 = (float10)FUN_00774a20();
          fVar5 = (float10)FUN_005829a0((float)pfStack_74 * (float)pfStack_74 +
                                        (float)piStack_b4 * (float)piStack_b4,
                                        (float)(fVar5 * (float10)_DAT_008c4220 *
                                               fVar5 * (float10)_DAT_008c4220));
          if ((((float)piStack_b4 * fStack_94 + fStack_98 * (float)pfStack_74 <= _DAT_008c41ac) &&
              (((float10)(float)pfStack_64 + (float10)_DAT_008c53c8) *
               ((float10)(float)pfStack_64 + (float10)_DAT_008c53c8) <=
               (float10)(float)pfStack_4c * (float10)(float)pfStack_4c + fVar5)) &&
             ((fStack_a4 <= _DAT_008c41ac || (_DAT_00a8ce80 * _DAT_008c3f4c <= (float)pfStack_60))))
          {
            *param_5 = 0xbf800000;
            fVar5 = (float10)FUN_006acb80(0xbf800000,
                                          (float)piVar7 * fStack_40 + fStack_44 * (float)pfVar4,
                                          0x3f800000);
            fVar5 = (float10)FUN_0045f1c0((float)fVar5);
            *param_6 = (float)((fVar5 - (float10)_DAT_0093c0cc) * (float10)_DAT_008c41e8);
            FUN_0073cc60();
            return 1;
          }
        }
      }
    }
    break;
  case 7:
    pfStack_b0 = (float *)0x0;
    piStack_ac = (int *)0x0;
    pfStack_60 = (float *)0x0;
    piStack_5c = (int *)0x0;
    cVar2 = FUN_007b9ac0(&fStack_80,&fStack_90,&fStack_a0);
    if (cVar2 != '\0') {
      pfVar4 = &fStack_3c;
      if (cVar3 == '\0') {
        pfVar4 = &fStack_98;
      }
      cVar3 = FUN_007a9810(pfVar4,auStack_54,&pfStack_b0);
      if (cVar3 != '\0') {
        local_b8 = (float *)((float)pfStack_b0 - fStack_c0);
        piStack_b4 = (int *)((float)piStack_ac - fStack_bc);
        pfStack_74 = local_b8;
        piStack_70 = piStack_b4;
        cVar3 = FUN_007b9bb0(piStack_c4,&pfStack_74,&pfStack_60,&pfStack_88);
        if (cVar3 != '\0') {
          pfStack_b0 = (float *)((float)pfStack_60 + fStack_c0);
          piStack_ac = (int *)((float)piStack_5c + fStack_bc);
          pfStack_4c = (float *)SQRT(((float)pfStack_b0 - fStack_c0) *
                                     ((float)pfStack_b0 - fStack_c0) +
                                     ((float)piStack_ac - fStack_bc) *
                                     ((float)piStack_ac - fStack_bc));
          fVar6 = ((float)pfStack_b0 - fStack_a0) * _DAT_009370b0;
          fVar1 = ((float)piStack_ac - fStack_9c) * _DAT_009370b0;
          piStack_70 = (int *)(fStack_9c - (fVar1 + fVar6));
          pfVar4 = (float *)((fStack_a0 - (fVar6 - fVar1)) - fStack_c0);
          piVar7 = (int *)((float)piStack_70 - fStack_bc);
          piStack_c4 = piVar7;
          pfStack_88 = pfVar4;
          FUN_0064fa10();
          pfStack_60 = (float *)ABS(*param_6);
          pfStack_74 = pfStack_88;
          piStack_b4 = piStack_c4;
          fVar5 = (float10)FUN_00774a20();
          fVar5 = (float10)FUN_005829a0((float)pfStack_74 * (float)pfStack_74 +
                                        (float)piStack_b4 * (float)piStack_b4,
                                        (float)(fVar5 * (float10)_DAT_008c4220 *
                                               fVar5 * (float10)_DAT_008c4220));
          if ((((float)piStack_b4 * fStack_94 + fStack_98 * (float)pfStack_74 <= _DAT_008c41ac) &&
              (((float10)(float)pfStack_64 + (float10)_DAT_008c53c8) *
               ((float10)(float)pfStack_64 + (float10)_DAT_008c53c8) <=
               (float10)(float)pfStack_4c * (float10)(float)pfStack_4c + fVar5)) &&
             ((fStack_a4 <= _DAT_008c41ac || (_DAT_00a8ce80 * _DAT_008c3f4c <= (float)pfStack_60))))
          {
            *param_5 = 0xbf800000;
LAB_007bad0c:
            fVar5 = (float10)FUN_006acb80(0xbf800000,
                                          (float)pfVar4 * fStack_44 + (float)piVar7 * fStack_40,
                                          0x3f800000);
            fVar5 = (float10)FUN_0045f1c0((float)fVar5);
            *param_6 = (float)((fVar5 - (float10)_DAT_0093c0cc) * (float10)_DAT_008c41e8);
            FUN_0073cc60();
            return 1;
          }
        }
      }
    }
    break;
  case 8:
    cVar3 = FUN_007b9ac0(&fStack_80,&fStack_90,&fStack_a0);
    if (cVar3 != '\0') {
      pfStack_88 = (float *)0x0;
      cVar2 = FUN_007a9810(&fStack_98,auStack_54,&stack0xffffff34);
      if (cVar2 != '\0') {
        local_b8 = (float *)(0.0 - fStack_c0);
        piStack_b4 = (int *)(0.0 - fStack_bc);
        pfStack_74 = local_b8;
        piStack_70 = piStack_b4;
        cVar2 = FUN_007b9bb0(piStack_c4,&pfStack_74,&pfStack_b0,&pfStack_64);
        if (cVar2 != '\0') {
          pfStack_88 = pfStack_64;
        }
      }
      local_b8 = (float *)-fStack_98;
      piStack_b4 = (int *)-fStack_94;
      pfStack_4c = (float *)0x0;
      pfStack_2c = local_b8;
      apiStack_28[0] = piStack_b4;
      cVar2 = FUN_007a9810(&pfStack_2c,auStack_54,&stack0xffffff34);
      if (cVar2 != '\0') {
        local_b8 = (float *)(0.0 - fStack_c0);
        piStack_b4 = (int *)(0.0 - fStack_bc);
        pfStack_74 = local_b8;
        piStack_70 = piStack_b4;
        cVar2 = FUN_007b9bb0(piStack_c4,&pfStack_74,&pfStack_b0,&pfStack_64);
        if (cVar2 != '\0') {
          pfStack_4c = pfStack_64;
        }
      }
    }
    if ((((fStack_a4 <= _DAT_008c41ac) || (_DAT_00a8ce80 * _DAT_008c3f4c <= (float)pfStack_60)) &&
        (cVar3 != '\0')) &&
       ((fVar5 = (float10)FUN_00774a20(),
        fVar5 < (float10)(float)pfStack_88 == (fVar5 == (float10)(float)pfStack_88) &&
        (fVar5 = (float10)(**(code **)(*piStack_c4 + 0x24))(),
        fVar5 * (float10)_DAT_008eb638 < (float10)(float)pfStack_4c)))) {
      *param_5 = 0xbf800000;
      *param_6 = *param_6 * _DAT_008c41e8;
      FUN_0073cc60();
      return 1;
    }
    break;
  case 9:
    cVar2 = FUN_007b9ac0(&fStack_80,&fStack_90,&fStack_a0);
    cVar3 = '\0';
    if (cVar2 != '\0') {
      cVar2 = FUN_007a9810(&fStack_34,auStack_54,&stack0xffffff34);
      cVar3 = '\0';
      if (cVar2 != '\0') {
        local_b8 = (float *)(0.0 - fStack_c0);
        piStack_b4 = (int *)(0.0 - fStack_bc);
        pfStack_b0 = local_b8;
        piStack_ac = piStack_b4;
        cVar3 = FUN_007b9bb0(piStack_c4,&local_b8,&pfStack_74,&pfStack_88);
      }
    }
    if (fStack_a4 < _DAT_008c41ac) {
      fVar6 = _DAT_0093c0c8 * fStack_68 - *param_6;
    }
    else {
      fVar6 = *param_6;
    }
    *param_6 = fVar6;
    if ((cVar3 != '\0') && (fVar5 = (float10)FUN_00774a20(), fVar5 <= (float10)(float)pfStack_88)) {
      *param_5 = 0x3f800000;
      FUN_0073cc60();
      return 1;
    }
    FUN_007b66d0(0);
    FUN_0073cc60();
    return 1;
  }
  FUN_007b66d0(0);
  if (_DAT_008c41ac <= fStack_a4) {
    *param_6 = *param_6;
    FUN_0073cc60();
    return 1;
  }
LAB_007bb5ca:
  *param_6 = _DAT_0093c0c8 * fStack_68 - *param_6;
  FUN_0073cc60();
  return 1;
}


