/*
 * Program: BF1942_r.exe
 * Function: FUN_008c3866
 * Entry: 008c3866
 * Naming: address-based
 */


void FUN_008c3866(float *param_1,float *param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined1 *param_6)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *in_ECX;
  float *in_EDX;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float local_64;
  float local_60;
  float local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_24 [4];
  float local_14;
  float local_10;
  float *local_c;
  float local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\MouseControl.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x34;
  pfVar3 = (float *)FUN_00824426();
  local_c = (float *)FUN_0082443d();
  fVar6 = (float10)FUN_007832fb(0xbf800000,
                                in_EDX[4] * *in_ECX + in_EDX[5] * in_ECX[1] + in_EDX[6] * in_ECX[2],
                                0x3f800000);
  local_10 = (float)fVar6;
  fVar6 = (float10)FUN_007832fb(0xbf800000,
                                *in_EDX * *in_ECX + in_EDX[1] * in_ECX[1] + in_EDX[2] * in_ECX[2],
                                0x3f800000);
  local_8 = (float)fVar6;
  fVar6 = (float10)FUN_007832fb(0xbf800000,
                                in_EDX[8] * *in_ECX + in_EDX[9] * in_ECX[1] + in_EDX[10] * in_ECX[2]
                                ,0x3f800000);
  pfVar4 = local_c;
  local_14 = (float)fVar6;
  if ((-3.1415927 < *pfVar3) || (*local_c < 3.1415927)) {
    local_24[0] = 0.0;
    local_24[1] = 0.0;
    local_24[2] = 0.0;
    FUN_00824454(local_24);
    fVar6 = (float10)FUN_007832fb(0xbf800000,local_8,0x3f800000);
    fVar6 = (float10)thunk_FUN_0049a0a8((float)fVar6);
    fVar6 = (fVar6 - (float10)1.5707964) * (float10)-1.0;
    local_c = (float *)(float)fVar6;
    if (local_14 < 0.0) {
      fVar6 = (float10)FUN_0056a7c2((float)fVar6);
      fVar6 = fVar6 * (float10)3.1415927 - (float10)(float)local_c;
    }
    if ((float10)*pfVar3 - (float10)0.001 <= (float10)local_24[0] + fVar6) {
      if ((float10)*pfVar4 + (float10)0.001 < (float10)local_24[0] + fVar6) {
        if (((float10)local_24[0] - ((float10)3.1415927 + (float10)3.1415927)) + fVar6 <
            (float10)*pfVar3) goto LAB_008c3a48;
        local_8 = -1.0;
      }
    }
    else {
      if ((float10)*pfVar4 <
          ((float10)3.1415927 + (float10)3.1415927 + (float10)local_24[0]) - fVar6) {
LAB_008c3a48:
        uVar11 = 0;
        uVar10 = FUN_008c3831(0);
        thunk_FUN_00422159(uVar10,uVar11);
        fVar6 = (float10)0;
        goto LAB_008c407d;
      }
      local_8 = 1.0;
    }
  }
  fVar6 = (float10)thunk_FUN_004273cc(local_10);
  fVar6 = (float10)FUN_008c2ed8((float)(fVar6 * (float10)9.0 + (float10)1.0));
  local_c = (float *)(float)fVar6;
  fVar6 = (float10)thunk_FUN_004273cc(local_8);
  fVar6 = (float10)FUN_008c2ed8((float)(fVar6 * (float10)9.0 + (float10)1.0));
  local_24[3] = (float)fVar6;
  uVar10 = 0x3f800000;
  fVar6 = (float10)FUN_0056a7c2(local_10);
  fVar6 = (float10)FUN_007832fb(0xbf800000,(float)(fVar6 * (float10)(float)local_c),uVar10);
  fVar6 = (float10)thunk_FUN_0049a0a8((float)fVar6);
  *param_1 = (float)(fVar6 - (float10)1.5707964);
  uVar10 = 0x3f800000;
  fVar6 = (float10)FUN_0056a7c2(local_8);
  fVar6 = (float10)FUN_007832fb(0xbf800000,(float)(fVar6 * (float10)local_24[3]),uVar10);
  fVar6 = (float10)thunk_FUN_0049a0a8((float)fVar6);
  *param_2 = (float)(fVar6 - (float10)1.5707964);
  fVar6 = (float10)thunk_FUN_004273cc(*param_1);
  if ((fVar6 < (float10)param_3 != (fVar6 == (float10)param_3)) &&
     (fVar6 = (float10)thunk_FUN_004273cc(*param_2),
     fVar6 < (float10)param_3 != (fVar6 == (float10)param_3))) {
    uVar11 = 0;
    uVar10 = FUN_0084f2d9(0);
    thunk_FUN_00422159(uVar10,uVar11);
    uVar11 = 0;
    uVar10 = FUN_008c3831(0);
    thunk_FUN_00422159(uVar10,uVar11);
    if (param_6 == (undefined1 *)0x0) {
      return;
    }
    *param_6 = 1;
    return;
  }
  if (local_14 < 0.0) {
    fVar6 = (float10)FUN_0056a7c2(*param_2);
    *param_2 = (float)(fVar6 * (float10)1.5707964);
  }
  if (param_6 != (undefined1 *)0x0) {
    pfVar4 = (float *)FUN_00824426();
    pfVar3 = (float *)FUN_0082443d();
    pfVar5 = (float *)FUN_0085a816();
    thunk_FUN_0042aa27();
    FUN_008c3848(&local_64);
    uVar11 = 0;
    uVar10 = FUN_008c3831(0);
    thunk_FUN_00422159(uVar10,uVar11);
    uVar11 = 0;
    uVar10 = FUN_0084f2d9(0);
    thunk_FUN_00422159(uVar10,uVar11);
    if ((*param_1 != 0.0) && ((pfVar4[1] != -3.1415927 || (pfVar3[1] != 3.1415927)))) {
      fVar6 = (float10)FUN_007832fb(0xbf800000,
                                    local_54 * pfVar5[4] +
                                    local_4c * pfVar5[6] + local_50 * pfVar5[5],0x3f800000);
      fVar6 = (float10)thunk_FUN_0049a0a8((float)fVar6);
      local_24[3] = (float)fVar6;
      fVar6 = (float10)FUN_007832fb(0xbf800000,
                                    local_54 * pfVar5[8] +
                                    local_4c * pfVar5[10] + local_50 * pfVar5[9],0x3f800000);
      fVar6 = (float10)FUN_0056a7c2((float)fVar6);
      fVar6 = fVar6 * (float10)local_24[3];
      if (((0.0 < *param_1) &&
          (fVar6 < (float10)pfVar4[1] + (float10)0.001 !=
           (fVar6 == (float10)pfVar4[1] + (float10)0.001))) ||
         ((*param_1 < 0.0 && ((float10)pfVar3[1] - (float10)0.001 <= fVar6)))) goto LAB_008c3ee0;
      local_24[3] = pfVar3[1] - pfVar4[1];
      fVar6 = (float10)thunk_FUN_004273cc(*param_1);
      if (((float10)3.1415927 < (float10)local_24[3] - fVar6) &&
         (fVar6 = (float10)FUN_0056a7c2(local_44 * pfVar5[8] +
                                        local_3c * pfVar5[10] + local_40 * pfVar5[9]),
         (float10)local_44 * (float10)*in_ECX +
         (float10)local_3c * (float10)in_ECX[2] + (float10)local_40 * (float10)in_ECX[1] != fVar6))
      {
        if (*param_1 < 0.0) {
          fVar12 = *param_1 + 6.2831855;
        }
        else {
          fVar12 = (6.2831855 - *param_1) * -1.0;
        }
        *param_1 = fVar12;
      }
    }
    if ((*param_2 != 0.0) && ((*pfVar4 != -3.1415927 || (*pfVar3 != 3.1415927)))) {
      fVar6 = (float10)FUN_007832fb(0xbf800000,
                                    local_64 * *pfVar5 + local_5c * pfVar5[2] + local_60 * pfVar5[1]
                                    ,0x3f800000);
      fVar6 = (float10)thunk_FUN_0049a0a8((float)fVar6);
      local_24[3] = (float)fVar6;
      fVar6 = (float10)FUN_007832fb(0xbf800000,
                                    local_64 * pfVar5[8] +
                                    local_5c * pfVar5[10] + local_60 * pfVar5[9],0x3f800000);
      fVar6 = (float10)FUN_0056a7c2((float)fVar6);
      fVar6 = fVar6 * (float10)local_24[3];
      if (((0.0 < *param_2) && ((float10)*pfVar3 - (float10)0.001 <= fVar6)) ||
         ((*param_2 < 0.0 &&
          (fVar7 = (float10)*pfVar4 + (float10)0.001,
          (!NAN(fVar6) && !NAN(fVar7)) && fVar6 < fVar7 != (fVar6 == fVar7))))) {
LAB_008c3ee0:
        *param_6 = 0;
        return;
      }
      fVar12 = *pfVar3;
      fVar1 = *pfVar4;
      fVar6 = (float10)thunk_FUN_004273cc(*param_2);
      if (((float10)3.1415927 < (float10)(fVar12 - fVar1) - fVar6) &&
         (fVar6 = (float10)FUN_0056a7c2(local_64 * pfVar5[8] +
                                        local_5c * pfVar5[10] + local_60 * pfVar5[9]),
         (float10)local_64 * (float10)*in_ECX +
         (float10)local_5c * (float10)in_ECX[2] + (float10)local_60 * (float10)in_ECX[1] != fVar6))
      {
        if (*param_2 < 0.0) {
          fVar12 = *param_2 + 6.2831855;
        }
        else {
          fVar12 = (6.2831855 - *param_2) * -1.0;
        }
        *param_2 = fVar12;
      }
    }
    *param_6 = 1;
  }
  fVar6 = (float10)FUN_0088334a();
  fVar6 = (float10)FUN_0056a7c2((float)fVar6);
  fVar7 = (float10)thunk_FUN_004273cc(*param_1);
  fVar7 = (float10)FUN_008aa343((float)fVar7);
  fVar8 = (float10)FUN_008833a6();
  fVar9 = (float10)FUN_0056a7c2(*param_1);
  fVar6 = (float10)FUN_006038ce(0x40800000,
                                (float)(fVar9 * (float10)(float)(fVar8 * (float10)(float)fVar7) *
                                       (float10)(float)fVar6));
  fVar6 = (float10)FUN_004ef93d(0xc0800000,(float)fVar6);
  fVar12 = (float)fVar6;
  uVar10 = FUN_008c3831(fVar12);
  thunk_FUN_00422159(uVar10,fVar12);
  fVar6 = (float10)FUN_00883361();
  fVar6 = (float10)FUN_0056a7c2((float)fVar6);
  fVar7 = (float10)thunk_FUN_004273cc(*param_2);
  fVar7 = (float10)FUN_008aa343((float)fVar7);
  fVar8 = (float10)FUN_008833bd();
  fVar9 = (float10)FUN_0056a7c2(*param_2);
  fVar6 = (float10)FUN_006038ce(0x40800000,
                                (float)(fVar9 * (float10)(float)(fVar8 * (float10)(float)fVar7) *
                                       (float10)(float)fVar6));
  fVar6 = (float10)FUN_004ef93d(0xc0800000,(float)fVar6);
LAB_008c407d:
  fVar12 = (float)fVar6;
  uVar10 = FUN_0084f2d9(fVar12);
  thunk_FUN_00422159(uVar10,fVar12);
  return;
}


