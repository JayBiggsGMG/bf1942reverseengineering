/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb354
 * Entry: 008bb354
 * Naming: address-based
 */


uint FUN_008bb354(int *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float10 fVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int in_ECX;
  float10 fVar9;
  float local_10;
  float local_c;
  float local_8;
  
  piVar5 = param_1;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar6 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar6) = "AIBotActionPlan\\BAPCConLookDeviation.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar6) = 0x3b;
  uVar7 = (**(code **)(*param_1 + 0xcc))();
  iVar6 = FUN_007f13a4(uVar7);
  uVar8 = 0;
  if (iVar6 != 0) {
    uVar8 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x18))(&local_10,(int)&param_1 + 3);
    if (param_1._3_1_ != '\0') {
      if (*(char *)(in_ECX + 0x10) == '\0') {
        fVar9 = (float10)thunk_FUN_004273e3(local_10 * local_10 +
                                            local_c * local_c + local_8 * local_8);
        fVar4 = (float10)0.001;
        uVar8 = CONCAT22(extraout_var_01,
                         (ushort)(fVar9 < fVar4) << 8 | (ushort)(NAN(fVar9) || NAN(fVar4)) << 10 |
                         (ushort)(fVar9 == fVar4) << 0xe);
        if (fVar9 >= fVar4) {
          fVar9 = (float10)1 / fVar9;
          local_10 = (float)((float10)local_10 * fVar9);
          local_c = (float)((float10)local_c * fVar9);
          local_8 = (float)((float10)local_8 * fVar9);
          iVar6 = (**(code **)(*piVar5 + 0xb0))();
          uVar8 = 0;
          if (iVar6 != 0) {
            (**(code **)(*piVar5 + 0xb0))();
            iVar6 = FUN_0083356b();
            bVar3 = local_10 * *(float *)(iVar6 + 0x20) +
                    local_c * *(float *)(iVar6 + 0x24) + local_8 * *(float *)(iVar6 + 0x28) <
                    *(float *)(in_ECX + 8);
LAB_008bb52b:
            if (!bVar3) {
              return 1;
            }
            return 0;
          }
        }
      }
      else {
        local_c = 0.0;
        fVar9 = (float10)thunk_FUN_004273e3(local_10 * local_10 + local_8 * local_8);
        fVar4 = (float10)0.0001;
        uVar8 = CONCAT22(extraout_var,
                         (ushort)(fVar9 < fVar4) << 8 | (ushort)(NAN(fVar9) || NAN(fVar4)) << 10 |
                         (ushort)(fVar9 == fVar4) << 0xe);
        if (fVar9 >= fVar4) {
          fVar9 = (float10)1 / fVar9;
          local_10 = (float)((float10)local_10 * fVar9);
          local_c = (float)((float10)local_c * fVar9);
          local_8 = (float)((float10)local_8 * fVar9);
          iVar6 = (**(code **)(*piVar5 + 0xb0))();
          uVar8 = 0;
          if (iVar6 != 0) {
            (**(code **)(*piVar5 + 0xb0))();
            iVar6 = FUN_0083356b();
            fVar1 = *(float *)(iVar6 + 0x20);
            fVar2 = *(float *)(iVar6 + 0x28);
            fVar9 = (float10)thunk_FUN_004273e3(fVar1 * fVar1 + fVar2 * fVar2);
            fVar4 = (float10)0.0001;
            uVar8 = CONCAT22(extraout_var_00,
                             (ushort)(fVar9 < fVar4) << 8 | (ushort)(NAN(fVar9) || NAN(fVar4)) << 10
                             | (ushort)(fVar9 == fVar4) << 0xe);
            if (fVar9 >= fVar4) {
              fVar9 = (float10)1 / fVar9;
              bVar3 = (float10)fVar1 * fVar9 * (float10)local_10 +
                      fVar9 * (float10)0.0 * (float10)local_c +
                      (float10)local_8 * (float10)fVar2 * fVar9 < (float10)*(float *)(in_ECX + 8);
              goto LAB_008bb52b;
            }
          }
        }
      }
    }
  }
  return uVar8 & 0xffffff00;
}


