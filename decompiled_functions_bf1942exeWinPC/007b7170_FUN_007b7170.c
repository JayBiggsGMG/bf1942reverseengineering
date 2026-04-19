// Function: FUN_007b7170
// Address: 007b7170


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_007b7170(float *param_1,float *param_2,float param_3,undefined4 param_4,undefined4 param_5,
            undefined1 *param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float *unaff_retaddr;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fStack_60;
  float fStack_5c;
  float *pfStack_58;
  float fStack_54;
  float *local_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_8;
  float *pfStack_4;
  
  uVar2 = DAT_00a78680 + 1 & DAT_0095a194;
  DAT_00a78680 = uVar2;
  *(char **)(&DAT_00a78660 + uVar2 * 4) = "AIPlanInterpreter\\MouseControl.cpp";
  *(undefined4 *)(&DAT_00a78640 + uVar2 * 4) = 0x34;
  local_50 = param_1;
  iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
  pfVar7 = (float *)(*(int *)(iVar3 + 8) + 0x68);
  iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
  pfVar4 = (float *)(*(int *)(iVar3 + 8) + 0x74);
  fVar12 = param_2[4] * *param_1 + param_2[5] * param_1[1] + param_2[6] * param_1[2];
  if (_DAT_008c41e8 <= fVar12) {
    if (_DAT_008c53c8 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = -1.0;
  }
  param_4 = *param_2 * *param_1 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  if (_DAT_008c41e8 <= param_4) {
    if (_DAT_008c53c8 < param_4) {
      param_4 = 1.0;
    }
  }
  else {
    param_4 = -1.0;
  }
  fVar13 = param_2[8] * *param_1 + param_2[9] * param_1[1] + param_2[10] * param_1[2];
  if (_DAT_008c41e8 <= fVar13) {
    if (_DAT_008c53c8 < fVar13) {
      fVar13 = 1.0;
    }
  }
  else {
    fVar13 = -1.0;
  }
  if ((-_DAT_0093bfc0 < *pfVar7) || (*pfVar4 < _DAT_0093bfc0)) {
    fStack_54 = 0.0;
    local_50 = (float *)0x0;
    uStack_4c = 0;
    pfVar8 = &fStack_54;
    (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5,pfVar8);
    FUN_0078cf00(pfVar8);
    if (_DAT_008c41e8 <= param_4) {
      if (param_4 <= _DAT_008c53c8) {
        fStack_60 = param_4;
      }
      else {
        fStack_60 = 1.0;
      }
    }
    else {
      fStack_60 = -1.0;
    }
    fVar9 = (float10)FUN_0045f1c0(fStack_60);
    fVar9 = (fVar9 - (float10)_DAT_0093bfc4) * (float10)_DAT_008c41e8;
    if (fVar13 < _DAT_008c41ac) {
      if (fVar9 <= (float10)_DAT_008c41ac) {
        if ((float10)_DAT_008c41ac <= fVar9) {
          fVar10 = (float10)_DAT_008c41ac;
        }
        else {
          fVar10 = (float10)_DAT_008c41e8;
        }
      }
      else {
        fVar10 = (float10)_DAT_008c53c8;
      }
      fVar9 = fVar10 * (float10)_DAT_0093bfc0 - fVar9;
    }
    if ((float10)*pfVar7 - (float10)_DAT_008d5bc4 <= (float10)fStack_54 + fVar9) {
      if ((float10)*pfVar4 + (float10)_DAT_008d5bc4 < (float10)fStack_54 + fVar9) {
        if (((float10)fStack_54 - ((float10)_DAT_0093bfc0 + (float10)_DAT_0093bfc0)) + fVar9 <
            (float10)*pfVar7) goto LAB_007b744a;
        param_4 = -1.0;
      }
    }
    else {
      if ((float10)*pfVar4 <
          ((float10)_DAT_0093bfc0 + (float10)_DAT_0093bfc0 + (float10)fStack_54) - fVar9) {
LAB_007b744a:
        iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
        FUN_00407dc0(*(undefined4 *)(*(int *)(iVar3 + 8) + 0x60),0);
        iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
        FUN_00407dc0(*(undefined4 *)(*(int *)(iVar3 + 8) + 100),0);
        return;
      }
      param_4 = 1.0;
    }
  }
  fStack_5c = _DAT_008c53c8;
  if ((fVar12 <= _DAT_008c41ac) && (fStack_5c = _DAT_008c41ac, fVar12 < _DAT_008c41ac)) {
    fStack_5c = _DAT_008c41e8;
  }
  fStack_5c = (ABS(fVar12) * _DAT_00937dd8 + _DAT_008c53c8) * 0.30103 * fStack_5c;
  fVar12 = _DAT_008c53c8;
  if ((param_4 <= _DAT_008c41ac) && (fVar12 = _DAT_008c41ac, param_4 < _DAT_008c41ac)) {
    fVar12 = _DAT_008c41e8;
  }
  param_4 = (ABS(param_4) * _DAT_00937dd8 + _DAT_008c53c8) * 0.30103 * fVar12;
  if (_DAT_008c41e8 <= fStack_5c) {
    if (_DAT_008c53c8 < fStack_5c) {
      fStack_5c = 1.0;
    }
  }
  else {
    fStack_5c = -1.0;
  }
  fVar9 = (float10)FUN_0045f1c0(fStack_5c);
  pfVar4 = pfStack_4;
  *pfStack_4 = (float)(fVar9 - (float10)_DAT_0093bfc4);
  if (_DAT_008c41e8 <= param_4) {
    if (_DAT_008c53c8 < param_4) {
      param_4 = 1.0;
    }
  }
  else {
    param_4 = -1.0;
  }
  fVar9 = (float10)FUN_0045f1c0(param_4);
  puVar1 = (undefined1 *)(float)(fVar9 - (float10)_DAT_0093bfc4);
  *unaff_retaddr = (float)(fVar9 - (float10)_DAT_0093bfc4);
  fVar12 = ABS(*pfVar4);
  if ((fVar12 < param_3 == (fVar12 == param_3)) ||
     (ABS((float)puVar1) < param_3 == (ABS((float)puVar1) == param_3))) {
    if (fVar13 < _DAT_008c41ac) {
      fVar9 = (float10)FUN_004f70e0(puVar1);
      *unaff_retaddr = (float)(fVar9 * (float10)_DAT_0093bfc4);
    }
    if (param_6 != (undefined1 *)0x0) {
      iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
      iVar3 = *(int *)(iVar3 + 8);
      pfVar7 = (float *)(iVar3 + 0x68);
      iVar5 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
      iVar5 = *(int *)(iVar5 + 8);
      pfVar8 = (float *)(iVar5 + 0x74);
      (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
      pfVar4 = (float *)FUN_0078c790();
      uVar11 = 5;
      (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5,&fStack_54);
      FUN_0078c900(uVar11);
      iVar6 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
      FUN_00407dc0(*(undefined4 *)(*(int *)(iVar6 + 8) + 0x60),0);
      iVar6 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
      FUN_00407dc0(*(undefined4 *)(*(int *)(iVar6 + 8) + 100),0);
      if ((*pfStack_4 != _DAT_008c41ac) &&
         ((-_DAT_0093bfc0 != *(float *)(iVar3 + 0x6c) || (*(float *)(iVar5 + 0x78) != _DAT_0093bfc0)
          ))) {
        fVar9 = (float10)FUN_006acb80(0xbf800000,
                                      fStack_38 * pfVar4[8] +
                                      fStack_30 * pfVar4[10] + fStack_34 * pfVar4[9],0x3f800000);
        fVar9 = (float10)FUN_004f70e0((float)fVar9);
        param_3 = (float)fVar9;
        fVar9 = (float10)FUN_006acb80(0xbf800000,
                                      fStack_38 * pfVar4[4] +
                                      fStack_30 * pfVar4[6] + fStack_34 * pfVar4[5],0x3f800000);
        fVar9 = (float10)FUN_0045f1c0((float)fVar9);
        fVar9 = fVar9 * (float10)param_3;
        if ((_DAT_008c41ac < *pfStack_4) &&
           (fVar10 = (float10)*(float *)(iVar3 + 0x6c) + (float10)_DAT_008d5bc4,
           fVar9 < fVar10 != (fVar9 == fVar10))) {
          *param_6 = 0;
          return;
        }
        if ((*pfStack_4 < _DAT_008c41ac) &&
           ((float10)*(float *)(iVar5 + 0x78) - (float10)_DAT_008d5bc4 <= fVar9)) {
          *param_6 = 0;
          return;
        }
        if ((_DAT_0093bfc0 < (*(float *)(iVar5 + 0x78) - *(float *)(iVar3 + 0x6c)) - ABS(*pfStack_4)
            ) && (fVar9 = (float10)FUN_004f70e0(fStack_28 * pfVar4[8] +
                                                fStack_20 * pfVar4[10] + fStack_24 * pfVar4[9]),
                 (float10)fStack_28 * (float10)*pfStack_58 +
                 (float10)fStack_20 * (float10)pfStack_58[2] +
                 (float10)fStack_24 * (float10)pfStack_58[1] != fVar9)) {
          if (*pfStack_4 < _DAT_008c41ac) {
            fVar12 = _DAT_0093bfc0 + _DAT_0093bfc0 + *pfStack_4;
          }
          else {
            fVar12 = ((_DAT_0093bfc0 + _DAT_0093bfc0) - *pfStack_4) * _DAT_008c41e8;
          }
          *pfStack_4 = fVar12;
        }
      }
      if ((*unaff_retaddr != _DAT_008c41ac) &&
         ((-_DAT_0093bfc0 != *pfVar7 || (*pfVar8 != _DAT_0093bfc0)))) {
        fVar9 = (float10)FUN_006acb80(0xbf800000,
                                      fStack_48 * pfVar4[8] +
                                      fStack_40 * pfVar4[10] + fStack_44 * pfVar4[9],0x3f800000);
        fVar9 = (float10)FUN_004f70e0((float)fVar9);
        param_3 = (float)fVar9;
        fVar9 = (float10)FUN_006acb80(0xbf800000,
                                      fStack_48 * *pfVar4 +
                                      fStack_40 * pfVar4[2] + fStack_44 * pfVar4[1],0x3f800000);
        fVar9 = (float10)FUN_0045f1c0((float)fVar9);
        fVar9 = fVar9 * (float10)param_3;
        if ((_DAT_008c41ac < *unaff_retaddr) && ((float10)*pfVar8 - (float10)_DAT_008d5bc4 <= fVar9)
           ) {
          *param_6 = 0;
          return;
        }
        if ((*unaff_retaddr < _DAT_008c41ac) &&
           (fVar9 < (float10)*pfVar7 + (float10)_DAT_008d5bc4 !=
            (fVar9 == (float10)*pfVar7 + (float10)_DAT_008d5bc4))) {
          *param_6 = 0;
          return;
        }
        if ((_DAT_0093bfc0 < (*pfVar8 - *pfVar7) - ABS(*unaff_retaddr)) &&
           (fVar9 = (float10)FUN_004f70e0(fStack_48 * pfVar4[8] +
                                          fStack_40 * pfVar4[10] + fStack_44 * pfVar4[9]),
           (float10)fStack_48 * (float10)*pfStack_58 +
           (float10)fStack_40 * (float10)pfStack_58[2] + (float10)fStack_44 * (float10)pfStack_58[1]
           != fVar9)) {
          if (*unaff_retaddr < _DAT_008c41ac) {
            fVar12 = _DAT_0093bfc0 + _DAT_0093bfc0 + *unaff_retaddr;
          }
          else {
            fVar12 = ((_DAT_0093bfc0 + _DAT_0093bfc0) - *unaff_retaddr) * _DAT_008c41e8;
          }
          *unaff_retaddr = fVar12;
        }
      }
      *param_6 = 1;
      pfVar4 = pfStack_4;
    }
    iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
    fVar12 = *(float *)(*(int *)(iVar3 + 8) + 8);
    if (fVar12 <= _DAT_008c41ac) {
      fStack_8 = -1.0;
      if (_DAT_008c41ac <= fVar12) {
        fStack_8 = 0.0;
      }
    }
    else {
      fStack_8 = 1.0;
    }
    pfStack_4 = (float *)*pfVar4;
    iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
    pfStack_4 = *(float **)(*(int *)(iVar3 + 8) + 0x28);
    FUN_007a1420(ABS(fStack_8));
    iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
    FUN_00407dc0(*(undefined4 *)(*(int *)(iVar3 + 8) + 0x60),param_3);
    iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
    fVar12 = *(float *)(*(int *)(iVar3 + 8) + 0xc);
    if (fVar12 <= _DAT_008c41ac) {
      fStack_14 = -1.0;
      if (_DAT_008c41ac <= fVar12) {
        fStack_14 = 0.0;
      }
    }
    else {
      fStack_14 = 1.0;
    }
    fStack_10 = *unaff_retaddr;
    iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
    fStack_8 = *(float *)(*(int *)(iVar3 + 8) + 0x2c);
    fVar9 = (float10)FUN_007a1420(ABS(fStack_14));
    pfStack_4 = (float *)(float)(fVar9 * (float10)fStack_8 * (float10)(float)pfStack_4 *
                                (float10)fStack_18);
    if ((float)pfStack_4 <= _DAT_008d8f34) {
      if ((float)pfStack_4 <= _DAT_0093bfd0) {
        pfStack_4 = (float *)0xc0800000;
      }
    }
    else {
      pfStack_4 = (float *)_DAT_008d8f34;
    }
    iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
    FUN_00407dc0(*(undefined4 *)(*(int *)(iVar3 + 8) + 100),fStack_8);
  }
  else {
    iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
    FUN_00407dc0(*(undefined4 *)(*(int *)(iVar3 + 8) + 100),0);
    iVar3 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x94))(5);
    FUN_00407dc0(*(undefined4 *)(*(int *)(iVar3 + 8) + 0x60),0);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 1;
      return;
    }
  }
  return;
}


