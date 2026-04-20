/*
 * Program: BF1942_r.exe
 * Function: FUN_0088aaf2
 * Entry: 0088aaf2
 * Naming: address-based
 */


uint FUN_0088aaf2(float *param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  iVar2 = *(int *)(in_ECX + 8);
  thunk_FUN_0042aa27();
  FUN_0088aad1(&local_5c);
  local_c = param_1[1];
  local_10 = *param_1;
  local_8 = param_1[2];
  pfVar3 = (float *)thunk_FUN_0046e4f4(local_1c,&local_10);
  local_10 = *pfVar3;
  local_c = pfVar3[1];
  local_8 = pfVar3[2];
  uVar4 = thunk_FUN_0042be2c();
  if (uVar4 != 0) goto LAB_0088ac7b;
  if ((*(float *)(iVar2 + 0x6c) != -3.1415927) || (uVar4 = 0, *(float *)(iVar2 + 0x78) != 3.1415927)
     ) {
    fVar6 = (float10)FUN_007832fb(0xbf800000,
                                  local_4c * local_10 + local_48 * local_c + local_44 * local_8,
                                  0x3f800000);
    fVar7 = (float10)FUN_004da9a9((float)fVar6);
    fVar7 = -fVar7;
    fVar6 = (float10)*(float *)(iVar2 + 0x6c);
    uVar4 = CONCAT22(extraout_var,
                     (ushort)(fVar7 < fVar6) << 8 | (ushort)(NAN(fVar7) || NAN(fVar6)) << 10 |
                     (ushort)(fVar7 == fVar6) << 0xe);
    if (fVar7 < fVar6) goto LAB_0088ac7b;
    fVar6 = (float10)*(float *)(iVar2 + 0x78);
    uVar4 = CONCAT22(extraout_var,
                     (ushort)(fVar7 < fVar6) << 8 | (ushort)(NAN(fVar7) || NAN(fVar6)) << 10 |
                     (ushort)(fVar7 == fVar6) << 0xe);
    if (fVar7 >= fVar6 && (fVar7 == fVar6) == 0) goto LAB_0088ac7b;
  }
  if (*(float *)(iVar2 + 0x68) == -3.1415927) {
    fVar1 = *(float *)(iVar2 + 0x74);
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),
                     (ushort)(fVar1 < 3.1415927) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 3.1415927) << 0xe);
    if (fVar1 == 3.1415927) goto LAB_0088ac75;
  }
  fVar6 = (float10)FUN_007832fb(0xbf800000,
                                local_5c * local_10 + local_58 * local_c + local_54 * local_8,
                                0x3f800000);
  fVar6 = (float10)FUN_004da9a9((float)fVar6);
  uVar5 = extraout_var_00;
  if (local_3c * local_10 + local_38 * local_c + local_34 * local_8 < 0.0) {
    fVar7 = (float10)FUN_0056a7c2((float)fVar6);
    fVar6 = fVar7 * (float10)3.1415927 - (float10)(float)fVar6;
    uVar5 = extraout_var_01;
  }
  fVar7 = (float10)*(float *)(iVar2 + 0x68);
  uVar4 = CONCAT22(uVar5,(ushort)(fVar6 < fVar7) << 8 | (ushort)(NAN(fVar6) || NAN(fVar7)) << 10 |
                         (ushort)(fVar6 == fVar7) << 0xe);
  if (fVar6 >= fVar7) {
    fVar7 = (float10)*(float *)(iVar2 + 0x74);
    uVar4 = CONCAT22(uVar5,(ushort)(fVar6 < fVar7) << 8 | (ushort)(NAN(fVar6) || NAN(fVar7)) << 10 |
                           (ushort)(fVar6 == fVar7) << 0xe);
    if (fVar6 < fVar7 || (fVar6 == fVar7) != 0) {
LAB_0088ac75:
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
LAB_0088ac7b:
  return uVar4 & 0xffffff00;
}


