// Function: FUN_0066c790
// Address: 0066c790


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0066c790(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  float10 fVar13;
  float *pfVar14;
  float *pfVar15;
  float fStack_68;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  int *piStack_20;
  int *piStack_1c;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar11 = 0;
  fStack_68 = 0.0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar10 = *DAT_0097d764;
  uVar7 = (**(code **)(*param_3 + 0x6c))(&local_10,0,0);
  (**(code **)(iVar10 + 0x34))(uVar7);
  fStack_38 = param_2[1] - param_1[1];
  fStack_48 = 0.0;
  fStack_44 = 0.0;
  fStack_34 = param_2[2] - param_1[2];
  fStack_40 = 0.0;
  fStack_54 = (*param_2 - *param_1) * _DAT_008eb63c;
  fStack_50 = fStack_38 * _DAT_008eb63c;
  fStack_4c = fStack_34 * _DAT_008eb63c;
  piVar12 = piStack_20;
  fStack_30 = fStack_54;
  if (piStack_20 != piStack_1c) {
    do {
      pfVar8 = (float *)(**(code **)(*(int *)*piVar12 + 0x34))();
      fStack_3c = *param_1 - *pfVar8;
      fVar1 = param_1[1];
      fVar2 = pfVar8[1];
      fVar3 = param_1[2];
      fVar4 = pfVar8[2];
      fVar13 = (float10)(**(code **)(*(int *)*piVar12 + 0x44))();
      fVar5 = (float)fVar13;
      fVar1 = SQRT(fStack_3c * fStack_3c +
                   (fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4));
      if ((fVar1 < fVar5 == (fVar1 == fVar5)) &&
         (cVar6 = FUN_0066c090(fVar5,&local_10), cVar6 != '\0')) {
        piVar9 = (int *)(**(code **)(*(int *)*piVar12 + 0x24))(DAT_00903490,DAT_00903490);
        if ((piVar9 == (int *)0x0) ||
           (iVar10 = (**(code **)(*piVar9 + 8))(DAT_009034a4), iVar10 == 0)) {
LAB_0066c8fc:
          cVar6 = FUN_0066c090(0x40400000,&local_10);
          if (cVar6 == '\0') goto LAB_0066c99f;
        }
        else {
          pfVar8 = &fStack_48;
          pfVar15 = &fStack_54;
          pfVar14 = param_1;
          (**(code **)(*(int *)*piVar12 + 0x3c))(param_1,pfVar15,pfVar8);
          cVar6 = FUN_0066c390(pfVar14,pfVar15,pfVar8);
          if (cVar6 == '\0') goto LAB_0066c8fc;
          local_10 = ((fStack_48 - *param_1) * fStack_30 +
                     (fStack_44 - param_1[1]) * fStack_50 + (fStack_40 - param_1[2]) * fStack_4c) /
                     (fStack_30 * fStack_30 + fStack_50 * fStack_50 + fStack_4c * fStack_4c);
        }
        if ((iVar11 == 0) || (local_10 < fStack_68)) {
          iVar11 = *piVar12;
          fStack_68 = local_10;
        }
      }
LAB_0066c99f:
      piVar12 = piVar12 + 1;
    } while (piVar12 != piStack_1c);
  }
  if (piStack_20 != (int *)0x0) {
    FUN_0045bb60(piStack_20);
  }
  return iVar11;
}


