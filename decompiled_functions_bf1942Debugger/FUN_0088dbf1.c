/*
 * Program: BF1942_r.exe
 * Function: FUN_0088dbf1
 * Entry: 0088dbf1
 * Naming: address-based
 */


uint FUN_0088dbf1(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                 undefined4 *param_5,float *param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float10 fVar12;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int *local_10;
  int local_c;
  float local_8;
  
  uVar7 = (**(code **)(*param_1 + 0xcc))();
  piVar8 = (int *)FUN_007f13a4(uVar7);
  if (piVar8 + 9 == (int *)0x0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)piVar8[9];
  }
  fVar12 = (float10)(**(code **)(*piVar11 + 0x2c))();
  local_8 = (float)fVar12;
  *param_6 = (float)fVar12;
  (**(code **)(*piVar8 + 0x18))();
  uVar1 = piVar8[1];
  iVar9 = (**(code **)(*piVar8 + 0x18))();
  fVar4 = local_8 + *(float *)(iVar9 + 4);
  fVar5 = local_8 * -2.0;
  local_54 = fVar5 + fVar4;
  local_58 = param_2;
  local_50 = param_3;
  local_34 = param_2;
  local_2c = param_3;
  local_30 = fVar4;
  (**(code **)(*DAT_00d368a8 + 4))(&local_34,&local_58,0xff00,0x3dcccccd);
  iVar9 = (**(code **)(*param_1 + 0x170))();
  param_1._3_1_ = '\0';
  puVar2 = *(undefined4 **)(iVar9 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    param_6 = (float *)0x0;
  }
  else {
    param_6 = (float *)*puVar2;
  }
  local_c = iVar9;
  cVar6 = '\0';
  if (param_6 != (float *)puVar2) {
    do {
      param_1._3_1_ = cVar6;
      iVar10 = FUN_007f13a4(param_6[2]);
      if (iVar10 != 0) {
        (**(code **)(**(int **)(iVar10 + 0x20) + 0x10))();
        piVar8 = (int *)FUN_0057b927();
        if ((piVar8 != (int *)0x0) &&
           (piVar8 = (int *)(**(code **)(*piVar8 + 8))(0xb54616fc), iVar9 = local_c,
           piVar8 != (int *)0x0)) {
          local_28 = 0;
          local_8 = -NAN;
          local_24 = 0.0;
          local_58 = param_2;
          local_20 = 0;
          local_50 = param_3;
          local_34 = 0;
          local_30 = 0.0;
          local_2c = 0;
          local_4c = 0;
          local_44 = 0;
          local_54 = fVar4;
          local_48 = fVar5;
          piVar11 = (int *)(**(code **)(**(int **)(iVar10 + 0x20) + 0x10))();
          iVar9 = *piVar8;
          uVar7 = (**(code **)(*piVar11 + 0x3c))
                            (&local_58,&local_4c,&local_34,&local_28,local_1c,local_18,local_14,
                             &local_8);
          param_1._3_1_ = (**(code **)(iVar9 + 0xc))(0,uVar7);
          iVar9 = local_c;
          if ((param_1._3_1_ != '\0') && (((uVar1 >> 0x16 & 1) != 0 || (local_8 != 1.54143e-43)))) {
            (**(code **)(*DAT_00d368a8 + 8))(&local_28,0x40000000,0xffffff,0x3d4ccccd);
            *param_4 = local_24;
            *param_5 = local_34;
            param_5[1] = local_30;
            param_5[2] = local_2c;
            break;
          }
        }
      }
      param_6 = (float *)*param_6;
      cVar6 = param_1._3_1_;
    } while (param_6 != (float *)*(undefined4 **)(iVar9 + 4));
  }
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  fVar12 = (float10)(**(code **)(*local_10 + 0xa8))(param_2,param_3,&local_40);
  if (param_1._3_1_ != '\0') {
    fVar3 = (float10)*param_4;
    if (fVar12 < fVar3 != 0 || (fVar12 == fVar3) != 0) {
      return CONCAT31((int3)(CONCAT22((short)((uint)param_4 >> 0x10),
                                      (ushort)(fVar12 < fVar3) << 8 |
                                      (ushort)(NAN(fVar12) || NAN(fVar3)) << 10 |
                                      (ushort)(fVar12 == fVar3) << 0xe) >> 8),1);
    }
  }
  *param_4 = (float)fVar12;
  *param_5 = local_40;
  param_5[1] = local_3c;
  param_5[2] = local_38;
  return (uint)param_4 & 0xffffff00;
}


