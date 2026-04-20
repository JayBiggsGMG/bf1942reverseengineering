/*
 * Program: BF1942_r.exe
 * Function: FUN_008c4314
 * Entry: 008c4314
 * Naming: address-based
 */


undefined4 FUN_008c4314(undefined4 param_1,float *param_2,float param_3,float param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  float *pfVar8;
  float *in_ECX;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  int *in_stack_00000024;
  undefined4 in_stack_0000002c;
  float in_stack_00000030;
  char in_stack_00000034;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float local_78;
  float fStack_74;
  float fStack_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar7 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar7) = "AIPlanInterpreter\\PlaneControl.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar7) = 0x192;
  local_68 = param_2[5];
  local_6c = param_2[4];
  local_64 = param_2[6];
  fVar14 = param_2[1];
  fVar1 = param_2[2];
  local_34 = *in_ECX;
  fVar4 = *param_2;
  local_3c = param_2[9];
  local_30 = in_ECX[1];
  local_40 = param_2[8];
  local_38 = param_2[10];
  local_2c = in_ECX[2];
  thunk_FUN_0042be2c();
  local_10 = 0.0;
  local_78 = local_40;
  local_c = 1.0;
  fStack_74 = local_3c;
  local_8 = 0.0;
  fStack_70 = local_38;
  pfVar8 = (float *)FUN_0071c423(&local_78);
  local_1c = *pfVar8;
  local_18 = pfVar8[1];
  local_14 = pfVar8[2];
  thunk_FUN_0042be2c();
  pfVar8 = (float *)FUN_0071c423(&local_10);
  local_28 = *pfVar8;
  local_24 = pfVar8[1];
  local_20 = pfVar8[2];
  pfVar8 = (float *)FUN_0071c423(&local_1c);
  local_c = pfVar8[1];
  local_10 = *pfVar8;
  local_8 = pfVar8[2];
  fVar3 = local_40 * local_34 + local_38 * local_2c + local_3c * local_30;
  if ((fVar3 < 0.0) || (local_28 * local_34 + local_20 * local_2c + local_24 * local_30 < 0.0)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  pfVar8 = (float *)(**(code **)(*in_stack_00000024 + 0x14))();
  local_48 = local_1c * *pfVar8 + local_18 * pfVar8[1] + local_14 * pfVar8[2];
  pfVar8 = (float *)(**(code **)(*in_stack_00000024 + 0x14))();
  local_60 = local_10 * *pfVar8 + local_c * pfVar8[1] + local_8 * pfVar8[2];
  pfVar8 = (float *)(**(code **)(*in_stack_00000024 + 0x14))();
  local_58 = local_40 * *pfVar8 + local_3c * pfVar8[1] + local_38 * pfVar8[2];
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_28 = 0.0;
  local_24 = local_48 * 50.0;
  local_20 = 0.0;
  thunk_FUN_0046e39e(&local_28,&local_54);
  pfVar8 = param_2 + 0xc;
  local_78 = *pfVar8;
  fStack_74 = param_2[0xd];
  fStack_70 = param_2[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_78,&local_54,0xff0000,0x3d4ccccd);
  local_28 = local_60 * 50.0;
  local_24 = 0.0;
  local_20 = 0.0;
  thunk_FUN_0046e39e(&local_28,&local_54);
  local_78 = *pfVar8;
  fStack_74 = param_2[0xd];
  fStack_70 = param_2[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_78,&local_54,0xff00,0x3d4ccccd);
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = local_58 * 50.0;
  thunk_FUN_0046e39e(&local_28,&local_54);
  local_78 = *pfVar8;
  fStack_74 = param_2[0xd];
  fStack_70 = param_2[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_78,&local_54,0xff,0x3d4ccccd);
  local_5c = local_10 * local_6c + local_c * local_68 + local_8 * local_64;
  fVar5 = local_c * fVar14 + local_8 * fVar1 + local_10 * fVar4;
  local_44 = fVar5;
  fVar9 = (float10)FUN_007832fb(0,param_3 / param_4,0x3f800000);
  fVar2 = (float)fVar9;
  fVar9 = (float10)FUN_007832fb(0,in_stack_00000030 * 0.023255814,0x3f800000);
  fVar9 = (float10)thunk_FUN_004a9164((float)(((float10)1.0 - fVar9) * (float10)2.3025851));
  fVar10 = (float10)FUN_008c413f();
  fVar9 = (float10)FUN_007832fb(0xbf800000,0.333 - ((float)fVar9 - 1.0) * 0.11111111 * 0.833,
                                (float)fVar10);
  fVar10 = (float10)local_c;
  if (fVar10 < (float10)0.0 == (fVar10 == (float10)0.0)) {
    if (local_3c < 0.0 == (local_3c == 0.0)) {
      if (fVar9 < (float10)0.0) {
        fVar10 = (float10)1 - fVar10;
      }
      fVar10 = fVar10 * fVar9;
    }
    else {
      fVar10 = fVar9 / fVar10;
    }
    in_stack_00000024 = (int *)(float)fVar10;
  }
  else {
    in_stack_00000024 = (int *)0x3f800000;
  }
  fVar10 = (float10)FUN_004ef93d(fVar2,in_stack_0000002c);
  fVar16 = (float)fVar10;
  fVar10 = (float10)FUN_006038ce(in_stack_00000024,
                                 local_10 * local_34 + local_8 * local_2c + local_c * local_30);
  in_stack_00000024 = (int *)(float)(((float10)1 - (float10)fVar2) * fVar10 + (float10)fVar2);
  if (param_5 == '\0') {
    fVar10 = (float10)local_1c * (float10)local_34 +
             (float10)local_14 * (float10)local_2c + (float10)local_18 * (float10)local_30;
    if (bVar6) {
      fVar10 = (float10)FUN_0056a7c2((float)fVar10);
    }
  }
  else {
    fVar10 = (float10)0;
  }
  if ((((in_stack_00000034 != '\0') && ((float)in_stack_00000024 < 0.0)) && (0.9 < fVar3)) &&
     ((float)fVar10 < 0.1)) {
    uVar15 = 0x3f800000;
    fVar11 = (float10)FUN_008c2ed8(1.0 - (float)in_stack_00000024 * 18.0);
    fVar11 = (float10)FUN_004ef93d(0x3e99999a,(float)fVar11);
    fVar11 = (float10)FUN_007832fb(0,(float)fVar11,uVar15);
    in_stack_00000024 = (int *)(float)-fVar11;
  }
  if ((float)fVar9 < local_3c) {
    fVar9 = (float10)FUN_008c2ed8((local_3c - (float)fVar9) * 9.0 + 1.0);
    fVar9 = (float10)FUN_006038ce((float)-fVar9,in_stack_00000024);
    in_stack_00000024 = (int *)(float)fVar9;
  }
  uVar15 = 0x3f800000;
  fVar9 = (float10)FUN_007832fb(0xbf800000,local_48,0x3f800000);
  fVar9 = (float10)FUN_007832fb(0xbf800000,(float)(fVar9 + (float10)(float)in_stack_00000024),uVar15
                               );
  fVar3 = (float)fVar9;
  uVar15 = 0x3f800000;
  fVar9 = (float10)FUN_007832fb(0xbf800000,local_60,0x3f800000);
  fVar12 = (float10)FUN_007832fb(0xbf800000,(float)((float10)(float)fVar10 - fVar9 * (float10)0.1),
                                 uVar15);
  fVar10 = ((float10)local_14 * (float10)local_64 +
           (float10)local_1c * (float10)local_6c + (float10)local_18 * (float10)local_68) * fVar12;
  fVar9 = (float10)local_5c;
  fVar11 = ((float10)local_18 * (float10)fVar14 +
           (float10)local_14 * (float10)fVar1 + (float10)local_1c * (float10)fVar4) * fVar12;
  if (local_5c < 0.0) {
    fVar13 = (float10)FUN_0056a7c2(local_44);
    _in_stack_00000034 = (float)((fVar13 + fVar13) - (float10)local_44);
    fVar12 = (float10)(float)fVar12;
  }
  else {
    _in_stack_00000034 = local_44;
  }
  if (0.866 <= fVar3) {
    fVar12 = ((float10)1 - (float10)fVar3) * (float10)7.4626865 * fVar12;
  }
  _param_5 = (float)fVar12;
  uVar15 = 0x3f800000;
  fVar12 = (float10)FUN_008c4159(0x3f800000);
  fVar14 = (float)fVar12;
  fVar12 = (float10)FUN_008c4159(_param_5,fVar14);
  fVar12 = (float10)FUN_007832fb((float)-fVar12,_param_5,fVar14);
  fVar13 = (float10)FUN_007832fb(0xbf800000,local_58,0x3f800000);
  fVar12 = (float10)FUN_007832fb(0xbf800000,
                                 (float)(fVar13 * (float10)0.5 +
                                        (float10)(float)(fVar12 + (float10)_in_stack_00000034)),
                                 uVar15);
  fVar11 = (float10)FUN_007832fb(0xbf800000,(float)((float10)fVar5 * (float10)fVar3 + fVar11),
                                 0x3f800000);
  fVar9 = (float10)FUN_007832fb(0xbf800000,(float)-((float10)fVar3 * fVar9 + fVar10),0x3f800000);
  uVar15 = FUN_008c2408(fVar16);
  thunk_FUN_00422159(uVar15,fVar16);
  fVar14 = (float)fVar9 * 9.0;
  if ((float)fVar9 < 0.0) {
    fVar9 = (float10)FUN_008c2ed8(1.0 - fVar14);
    fVar9 = -fVar9;
  }
  else {
    fVar9 = (float10)FUN_008c2ed8(fVar14 + 1.0);
  }
  fVar14 = (float)fVar9;
  uVar15 = FUN_008c418d(fVar14);
  thunk_FUN_00422159(uVar15,fVar14);
  fVar14 = (float)fVar12 * 9.0;
  if ((float)fVar12 < 0.0) {
    fVar9 = (float10)FUN_008c2ed8(1.0 - fVar14);
    fVar9 = -fVar9;
  }
  else {
    fVar9 = (float10)FUN_008c2ed8(fVar14 + 1.0);
  }
  fVar14 = (float)fVar9;
  uVar15 = FUN_008c4173(fVar14);
  thunk_FUN_00422159(uVar15,fVar14);
  fVar14 = (float)fVar11 * 9.0;
  if ((float)fVar11 < 0.0) {
    fVar9 = (float10)FUN_008c2ed8(1.0 - fVar14);
    fVar9 = -fVar9;
  }
  else {
    fVar9 = (float10)FUN_008c2ed8(fVar14 + 1.0);
  }
  fVar14 = (float)fVar9;
  uVar15 = FUN_0084f2c2(fVar14);
  thunk_FUN_00422159(uVar15,fVar14);
  return 1;
}


