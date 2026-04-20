/*
 * Program: BF1942_r.exe
 * Function: FUN_006e0f66
 * Entry: 006e0f66
 * Naming: address-based
 */


uint FUN_006e0f66(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined2 uVar9;
  int *in_ECX;
  int iVar10;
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
  int local_14;
  float local_10;
  float local_c;
  int local_8;
  
  pfVar6 = &local_3c;
  iVar10 = 4;
  do {
    pfVar6[-2] = 0.0;
    pfVar6[-1] = 0.0;
    *pfVar6 = 0.0;
    pfVar6 = pfVar6 + 3;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if ((((param_1 & 1) == 0) || ((param_2 & 1) != 0)) &&
     (((param_1 & 1) != 0 || ((param_2 & 1) == 0)))) {
    fVar1 = (float)(int)param_1;
    local_44 = fVar1;
    local_14 = (**(code **)(*in_ECX + 0x1c))(param_1,param_2);
    local_40 = (float)local_14;
    local_8 = param_2 + 1;
    fVar2 = (float)(int)param_2;
    local_3c = fVar2;
    local_38 = fVar1;
    local_14 = (**(code **)(*in_ECX + 0x1c))(param_1,local_8);
    local_34 = (float)local_14;
    iVar10 = param_1 + 1;
    local_30 = (float)local_8;
    local_20 = (float)iVar10;
    local_10 = local_30;
    local_c = local_20;
    local_14 = (**(code **)(*in_ECX + 0x1c))(iVar10,local_8);
    local_1c = (float)local_14;
    local_18 = local_10;
    cVar5 = FUN_006e0448(param_3,param_4,&local_44,&local_38,&local_20,param_5);
    if (cVar5 != '\0') {
      fVar3 = *param_5 - fVar1;
      fVar4 = param_5[2] - fVar2;
      if (((0.0 <= fVar3) && (fVar3 < 1.0 != (fVar3 == 1.0))) &&
         ((0.0 <= fVar4 &&
          ((fVar4 < 1.0 != (fVar4 == 1.0) &&
           (uVar8 = CONCAT22((short)((uint)param_5 >> 0x10),
                             (ushort)(fVar3 < fVar4) << 8 | (ushort)(NAN(fVar3) || NAN(fVar4)) << 10
                             | (ushort)(fVar3 == fVar4) << 0xe), fVar3 < fVar4 != (fVar3 == fVar4)))
          )))) goto LAB_006e12d2;
    }
    local_2c = local_c;
    local_14 = (**(code **)(*in_ECX + 0x1c))(iVar10,param_2);
    local_28 = (float)local_14;
    local_24 = fVar2;
    uVar8 = FUN_006e0448(param_3,param_4,&local_44,&local_20,&local_2c,param_5);
    if ((char)uVar8 != '\0') {
      fVar1 = *param_5 - fVar1;
      fVar2 = param_5[2] - fVar2;
      uVar9 = (undefined2)(uVar8 >> 0x10);
      uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe);
      if ((((fVar1 >= 0.0) &&
           (uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                   (ushort)(fVar1 == 1.0) << 0xe), fVar1 < 1.0 != (fVar1 == 1.0)))
          && (uVar8 = CONCAT22(uVar9,(ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                     (ushort)(fVar2 == 0.0) << 0xe), fVar2 >= 0.0)) &&
         ((uVar8 = CONCAT22(uVar9,(ushort)(fVar2 < 1.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                  (ushort)(fVar2 == 1.0) << 0xe), fVar2 < 1.0 != (fVar2 == 1.0) &&
          (uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                  (ushort)(fVar1 == fVar2) << 0xe), fVar1 >= fVar2)))) {
LAB_006e12d2:
        return CONCAT31((int3)(uVar8 >> 8),1);
      }
    }
  }
  else {
    fVar1 = (float)(int)param_1;
    local_44 = fVar1;
    local_10 = (float)(**(code **)(*in_ECX + 0x1c))(param_1,param_2);
    local_40 = (float)(int)local_10;
    local_8 = param_2 + 1;
    fVar2 = (float)(int)param_2;
    local_3c = fVar2;
    local_38 = fVar1;
    iVar10 = (**(code **)(*in_ECX + 0x1c))(param_1,local_8);
    local_34 = (float)iVar10;
    iVar10 = param_1 + 1;
    local_30 = (float)local_8;
    local_2c = (float)iVar10;
    local_10 = local_30;
    local_c = local_2c;
    local_14 = (**(code **)(*in_ECX + 0x1c))(iVar10,param_2);
    local_28 = (float)local_14;
    local_24 = fVar2;
    uVar7 = FUN_006e0448(param_3,param_4,&local_44,&local_38,&local_2c,param_5);
    if ((char)uVar7 != '\0') {
      fVar3 = *param_5 - fVar1;
      fVar4 = param_5[2] - fVar2;
      if ((((0.0 <= fVar3) && (fVar3 < 1.0 != (fVar3 == 1.0))) && (0.0 <= fVar4)) &&
         (fVar4 < 1.0 != (fVar4 == 1.0))) {
        fVar4 = 1.0 - fVar4;
        uVar8 = CONCAT22((short)((uint)uVar7 >> 0x10),
                         (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                         (ushort)(fVar4 == fVar3) << 0xe);
        if (fVar4 < fVar3 == 0) goto LAB_006e12d2;
      }
    }
    local_20 = local_c;
    iVar10 = (**(code **)(*in_ECX + 0x1c))(iVar10,local_8);
    local_1c = (float)iVar10;
    local_18 = local_10;
    uVar8 = FUN_006e0448(param_3,param_4,&local_2c,&local_38,&local_20,param_5);
    if ((char)uVar8 != '\0') {
      fVar1 = *param_5 - fVar1;
      fVar2 = param_5[2] - fVar2;
      uVar9 = (undefined2)(uVar8 >> 0x10);
      uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe);
      if (((fVar1 >= 0.0) &&
          (uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                  (ushort)(fVar1 == 1.0) << 0xe), fVar1 < 1.0 != (fVar1 == 1.0))) &&
         ((uVar8 = CONCAT22(uVar9,(ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                  (ushort)(fVar2 == 0.0) << 0xe), fVar2 >= 0.0 &&
          (uVar8 = CONCAT22(uVar9,(ushort)(fVar2 < 1.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                  (ushort)(fVar2 == 1.0) << 0xe), fVar2 < 1.0 != (fVar2 == 1.0)))))
      {
        fVar2 = 1.0 - fVar2;
        uVar8 = CONCAT22(uVar9,(ushort)(fVar2 < fVar1) << 8 |
                               (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                               (ushort)(fVar2 == fVar1) << 0xe);
        if (fVar2 < fVar1 != (fVar2 == fVar1)) goto LAB_006e12d2;
      }
    }
  }
  return uVar8 & 0xffffff00;
}


