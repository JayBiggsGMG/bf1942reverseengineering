// Function: FUN_007b9bb0
// Address: 007b9bb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
FUN_007b9bb0(int *param_1,int *param_2,int *param_3,float *param_4,float *param_5,float *param_6)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 *puStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 *puStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  iVar4 = (**(code **)(*param_2 + 0x18))();
  pfVar5 = (float *)(**(code **)(*param_2 + 0x18))();
  uStack_28 = *(undefined4 *)(iVar4 + 8);
  fStack_2c = *pfVar5;
  fStack_34 = 0.0;
  fStack_30 = 0.0;
  fVar10 = (float10)(**(code **)(*param_3 + 0x24))();
  fStack_40 = (float)fVar10;
  fStack_50 = SQRT(param_4[1] * param_4[1] + *param_4 * *param_4);
  if (fStack_50 < fStack_40) {
    return 0;
  }
  fStack_3c = (_DAT_008c53c8 / fStack_50) * *param_4;
  fStack_38 = (_DAT_008c53c8 / fStack_50) * param_4[1];
  fStack_24 = fStack_3c;
  fStack_20 = fStack_38;
  iStack_10 = FUN_0045baf0(0xc);
  if (iStack_10 != 0) {
    *(int *)iStack_10 = iStack_10;
  }
  if ((int *)(iStack_10 + 4) != (int *)0x0) {
    *(int *)(iStack_10 + 4) = iStack_10;
  }
  uStack_c = 0;
  (**(code **)(*param_1 + 0x120))(&puStack_14);
  if (puStack_14 == (undefined4 *)0x0) {
    puStack_48 = (undefined4 *)0x0;
  }
  else {
    puStack_48 = (undefined4 *)*puStack_14;
  }
  puVar9 = puStack_14;
  if (puStack_48 != puStack_14) {
    do {
      uVar8 = puStack_48[2] & 0xffff;
      if ((((uVar8 != 0) &&
           (piVar1 = (int *)(*DAT_00a786f0 + -8 + uVar8 * 8),
           *(short *)((int)piVar1 + 6) == (short)((uint)puStack_48[2] >> 0x10))) &&
          (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) &&
         ((piVar1 + 9 != (int *)0x0 && (piVar2 = (int *)piVar1[9], piVar2 != (int *)0x0)))) {
        iVar4 = (**(code **)(*piVar1 + 0x18))();
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x18))();
        fStack_1c = *(float *)(iVar4 + 8);
        pfVar5 = &fStack_4c;
        fStack_38 = fStack_30 - *pfVar6;
        pfVar6 = &fStack_50;
        fStack_34 = fStack_2c - fStack_1c;
        fVar10 = (float10)(**(code **)(*piVar2 + 0x24))(pfVar6,pfVar5);
        cVar3 = FUN_007b9a20((float)fVar10,pfVar6,pfVar5);
        puVar9 = puStack_14;
        if ((cVar3 != '\0') &&
           ((fStack_50 < fStack_54 && (fStack_4c < _DAT_008c41ac == (fStack_4c == _DAT_008c41ac)))))
        {
          if (_DAT_008c41ac <= fStack_50) {
            if (fStack_54 < fStack_4c) {
              fStack_4c = fStack_54;
            }
            if ((fStack_50 != fStack_4c) && (fStack_54 = fStack_50, fStack_50 < fStack_44))
            goto LAB_007b9d90;
          }
          else {
            fVar10 = (float10)FUN_0040bc60(fStack_50);
            puVar9 = puStack_14;
            if (fVar10 <= (float10)fStack_4c) {
LAB_007b9d90:
              FUN_0073cc60();
              return 0;
            }
          }
        }
      }
      puStack_48 = (undefined4 *)*puStack_48;
    } while (puStack_48 != puVar9);
  }
  *param_5 = fStack_40 * fStack_54;
  param_5[1] = fStack_3c * fStack_54;
  *param_6 = fStack_54;
  if (puVar9 == (undefined4 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *puVar9;
  }
  FUN_0078ffe0(&fStack_44,uVar7,puVar9);
  FUN_0045bb60(puStack_14);
  return 1;
}


