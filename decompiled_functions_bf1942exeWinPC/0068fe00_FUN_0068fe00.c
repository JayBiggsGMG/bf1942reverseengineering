// Function: FUN_0068fe00
// Address: 0068fe00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068fe00(undefined4 param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  undefined1 auStack_150 [4];
  float fStack_14c;
  float fStack_148;
  float afStack_140 [4];
  float fStack_130;
  float fStack_12c;
  float fStack_120;
  float fStack_11c;
  float fStack_110;
  float fStack_10c;
  float afStack_100 [4];
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 auStack_c0 [16];
  undefined1 auStack_80 [64];
  undefined4 auStack_40 [16];
  
  iVar9 = 0;
  if (*(int **)(param_3 + 4) != (int *)0x0) {
    iVar9 = **(int **)(param_3 + 4);
  }
  piVar4 = *(int **)(iVar9 + 8);
  pfVar7 = (float *)(**(code **)(*piVar4 + 0x3c))();
  pfVar11 = pfVar7;
  pfVar12 = afStack_100;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar12 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar12 = pfVar12 + 1;
  }
  pfVar11 = afStack_140;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar11 = pfVar11 + 1;
  }
  FUN_0040d240(afStack_140);
  pfVar7 = (float *)(**(code **)(*piVar4 + 0x3c))();
  pfVar11 = afStack_140;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar11 = pfVar11 + 1;
  }
  FUN_0040f570(param_2);
  puVar8 = *(undefined4 **)(param_3 + 4);
  if (puVar8 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    puVar10 = (undefined4 *)*puVar8;
  }
  if (puVar10 != puVar8) {
    do {
      pfVar7 = (float *)(**(code **)(*(int *)puVar10[2] + 0x34))();
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      fVar6 = afStack_100[0] * fVar1 + fStack_f0 * fVar2 + fStack_e0 * fVar3 + fStack_d0;
      fVar5 = afStack_100[1] * fVar1 + fStack_ec * fVar2 + fStack_dc * fVar3 + fStack_cc;
      fVar1 = afStack_100[2] * fVar1 + fStack_e8 * fVar2 + fStack_d8 * fVar3 + fStack_c8;
      fVar2 = fStack_130 * fVar5 + afStack_140[0] * fVar6 + fStack_120 * fVar1 + fStack_110;
      fVar1 = fStack_12c * fVar5 + afStack_140[1] * fVar6 + fStack_11c * fVar1 + fStack_10c;
      puVar8 = (undefined4 *)(**(code **)(*(int *)puVar10[2] + 0x3c))();
      puVar13 = auStack_c0;
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      }
      if (param_2 != _DAT_008c41ac) {
        FUN_0040f1b0(param_2);
        puVar8 = auStack_c0;
        puVar13 = auStack_40;
        for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar13 = puVar13 + 1;
        }
        FUN_0040cb50(auStack_40,auStack_80);
      }
      (**(code **)(*(int *)puVar10[2] + 0x40))(auStack_c0);
      fStack_14c = fVar2;
      fStack_148 = fVar1;
      (**(code **)(*(int *)puVar10[2] + 0x38))(auStack_150);
      puVar10 = (undefined4 *)*puVar10;
    } while (puVar10 != *(undefined4 **)(param_3 + 4));
  }
  return;
}


