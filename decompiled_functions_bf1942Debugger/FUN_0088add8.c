/*
 * Program: BF1942_r.exe
 * Function: FUN_0088add8
 * Entry: 0088add8
 * Naming: address-based
 */


undefined4 FUN_0088add8(float *param_1)

{
  float fVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  float local_44;
  float local_40;
  float local_3c;
  float local_24;
  float local_20;
  float local_1c;
  
  iVar2 = *(int *)(in_ECX + 8);
  thunk_FUN_0042aa27();
  FUN_0088aad1(&local_44);
  if (*(float *)(iVar2 + 0x68) == -3.1415927) {
    fVar1 = *(float *)(iVar2 + 0x74);
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < 3.1415927) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 3.1415927) << 0xe);
    if (fVar1 == 3.1415927) goto LAB_0088aea5;
  }
  fVar5 = (float10)FUN_007832fb(0xbf800000,
                                local_3c * param_1[2] + local_40 * param_1[1] + local_44 * *param_1,
                                0x3f800000);
  fVar5 = (float10)FUN_004da9a9((float)fVar5);
  uVar4 = extraout_var_00;
  if (local_1c * param_1[2] + local_20 * param_1[1] + local_24 * *param_1 < 0.0) {
    fVar6 = (float10)FUN_0056a7c2((float)fVar5);
    fVar5 = fVar6 * (float10)3.1415927 - (float10)(float)fVar5;
    uVar4 = extraout_var_01;
  }
  fVar6 = (float10)*(float *)(iVar2 + 0x68);
  if (fVar5 < fVar6) {
    return CONCAT22(uVar4,(ushort)(fVar5 < fVar6) << 8 | (ushort)(NAN(fVar5) || NAN(fVar6)) << 10 |
                          (ushort)(fVar5 == fVar6) << 0xe);
  }
  fVar6 = (float10)*(float *)(iVar2 + 0x74);
  uVar3 = CONCAT22(uVar4,(ushort)(fVar5 < fVar6) << 8 | (ushort)(NAN(fVar5) || NAN(fVar6)) << 10 |
                         (ushort)(fVar5 == fVar6) << 0xe);
  if (fVar5 >= fVar6 && (fVar5 == fVar6) == 0) {
    return uVar3;
  }
LAB_0088aea5:
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


