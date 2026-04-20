/*
 * Program: BF1942_r.exe
 * Function: FUN_0088ac84
 * Entry: 0088ac84
 * Naming: address-based
 */


int FUN_0088ac84(float *param_1)

{
  float fVar1;
  int iVar2;
  ushort extraout_var;
  int iVar3;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  
  iVar2 = *(int *)(in_ECX + 8);
  thunk_FUN_0042aa27();
  FUN_0088aad1(&local_44);
  if ((*(float *)(iVar2 + 0x6c) != -3.1415927) ||
     (iVar3 = (uint)extraout_var << 0x10, *(float *)(iVar2 + 0x78) != 3.1415927)) {
    fVar5 = (float10)FUN_007832fb(0xbf800000,
                                  local_34 * *param_1 +
                                  local_2c * param_1[2] + local_30 * param_1[1],0x3f800000);
    fVar6 = (float10)FUN_004da9a9((float)fVar5);
    fVar6 = -fVar6;
    fVar5 = (float10)*(float *)(iVar2 + 0x6c);
    if (fVar6 < fVar5) {
      return CONCAT22(extraout_var_00,
                      (ushort)(fVar6 < fVar5) << 8 | (ushort)(NAN(fVar6) || NAN(fVar5)) << 10 |
                      (ushort)(fVar6 == fVar5) << 0xe);
    }
    fVar5 = (float10)*(float *)(iVar2 + 0x78);
    iVar3 = CONCAT22(extraout_var_00,
                     (ushort)(fVar6 < fVar5) << 8 | (ushort)(NAN(fVar6) || NAN(fVar5)) << 10 |
                     (ushort)(fVar6 == fVar5) << 0xe);
    if (fVar6 >= fVar5 && (fVar6 == fVar5) == 0) {
      return iVar3;
    }
  }
  if (*(float *)(iVar2 + 0x68) == -3.1415927) {
    fVar1 = *(float *)(iVar2 + 0x74);
    iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),
                     (ushort)(fVar1 < 3.1415927) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 3.1415927) << 0xe);
    if (fVar1 == 3.1415927) goto LAB_0088adca;
  }
  fVar5 = (float10)FUN_007832fb(0xbf800000,
                                local_44 * *param_1 + local_3c * param_1[2] + local_40 * param_1[1],
                                0x3f800000);
  fVar5 = (float10)FUN_004da9a9((float)fVar5);
  uVar4 = extraout_var_01;
  if (local_24 * *param_1 + local_1c * param_1[2] + local_20 * param_1[1] < 0.0) {
    fVar6 = (float10)FUN_0056a7c2((float)fVar5);
    fVar5 = fVar6 * (float10)3.1415927 - (float10)(float)fVar5;
    uVar4 = extraout_var_02;
  }
  fVar6 = (float10)*(float *)(iVar2 + 0x68);
  if (fVar5 < fVar6) {
    return CONCAT22(uVar4,(ushort)(fVar5 < fVar6) << 8 | (ushort)(NAN(fVar5) || NAN(fVar6)) << 10 |
                          (ushort)(fVar5 == fVar6) << 0xe);
  }
  fVar6 = (float10)*(float *)(iVar2 + 0x74);
  iVar3 = CONCAT22(uVar4,(ushort)(fVar5 < fVar6) << 8 | (ushort)(NAN(fVar5) || NAN(fVar6)) << 10 |
                         (ushort)(fVar5 == fVar6) << 0xe);
  if (fVar5 >= fVar6 && (fVar5 == fVar6) == 0) {
    return iVar3;
  }
LAB_0088adca:
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


