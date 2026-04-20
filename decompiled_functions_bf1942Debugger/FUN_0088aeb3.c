/*
 * Program: BF1942_r.exe
 * Function: FUN_0088aeb3
 * Entry: 0088aeb3
 * Naming: address-based
 */


undefined4 FUN_0088aeb3(float *param_1)

{
  float fVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  undefined1 local_44 [16];
  float local_34;
  float local_30;
  float local_2c;
  
  iVar2 = *(int *)(in_ECX + 8);
  thunk_FUN_0042aa27();
  FUN_0088aad1(local_44);
  if (*(float *)(iVar2 + 0x6c) == -3.1415927) {
    fVar1 = *(float *)(iVar2 + 0x78);
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < 3.1415927) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 3.1415927) << 0xe);
    if (fVar1 == 3.1415927) goto LAB_0088af47;
  }
  fVar4 = (float10)FUN_007832fb(0xbf800000,
                                local_34 * *param_1 + local_2c * param_1[2] + local_30 * param_1[1],
                                0x3f800000);
  fVar5 = (float10)FUN_004da9a9((float)fVar4);
  fVar5 = -fVar5;
  fVar4 = (float10)*(float *)(iVar2 + 0x6c);
  if (fVar5 < fVar4) {
    return CONCAT22(extraout_var_00,
                    (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
                    (ushort)(fVar5 == fVar4) << 0xe);
  }
  fVar4 = (float10)*(float *)(iVar2 + 0x78);
  uVar3 = CONCAT22(extraout_var_00,
                   (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
                   (ushort)(fVar5 == fVar4) << 0xe);
  if (fVar5 >= fVar4 && (fVar5 == fVar4) == 0) {
    return uVar3;
  }
LAB_0088af47:
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


