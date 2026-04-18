// Function: FUN_005f9170
// Address: 005f9170


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f9170(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float unaff_ESI;
  float *pfVar8;
  float10 fVar9;
  float afStack_48 [13];
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  float fStack_8;
  float *pfStack_4;
  
  piVar4 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
  pfVar5 = (float *)(**(code **)(*piVar4 + 0x3c))();
  pfVar8 = afStack_48 + 2;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar8 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar8 = pfVar8 + 1;
  }
  afStack_48[0] = afStack_48[0xb];
  afStack_48[1] = afStack_48[0xc];
  iVar7 = (**(code **)(*param_2 + 0x24))(DAT_00903490,DAT_00903490);
  if (iVar7 == 0) {
    piVar4 = (int *)(**(code **)(*param_2 + 8))(DAT_008dcbe0);
    if (piVar4 != (int *)0x0) {
      iVar7 = (**(code **)(*piVar4 + 0x78))();
      if (iVar7 != 0) {
        iVar7 = (**(code **)(*piVar4 + 8))(DAT_008dcc64);
        if (iVar7 == 0) {
          piVar4 = (int *)(**(code **)(*piVar4 + 0x78))();
          iVar7 = (**(code **)(*piVar4 + 8))(DAT_008dcc64);
          if (iVar7 == 0) goto LAB_005f924e;
        }
        iVar6 = (**(code **)(*(int *)(iVar7 + 4) + 0x78))();
        if (iVar6 != 0) {
          piVar4 = (int *)(**(code **)(*(int *)(iVar7 + 4) + 0x78))();
          iVar7 = (**(code **)(*piVar4 + 0x24))(DAT_00903490,DAT_00903490);
          if (iVar7 != 0) {
            fVar9 = (float10)(**(code **)(*piVar4 + 0x44))();
            goto LAB_005f925e;
          }
        }
      }
    }
  }
LAB_005f924e:
  fVar9 = (float10)(**(code **)(*param_2 + 0x44))();
LAB_005f925e:
  afStack_48[0] = 1.0;
  afStack_48[1] = 0.0;
  fVar1 = (float)(fVar9 * (float10)_DAT_008eaf04);
  afStack_48[2] = 0.0;
  afStack_48[3] = 0.0;
  fVar2 = afStack_48[8] * fVar1;
  afStack_48[4] = 0.0;
  afStack_48[5] = 1.0;
  afStack_48[6] = 0.0;
  afStack_48[7] = 0.0;
  fVar3 = afStack_48[10] * fVar1;
  afStack_48[8] = 0.0;
  afStack_48[9] = 0.0;
  afStack_48[10] = 1.0;
  afStack_48[0xb] = 0.0;
  uStack_c = 0x3f800000;
  afStack_48[0xc] = afStack_48[0xc] + fVar2;
  fStack_14 = unaff_ESI + fStack_8 * fVar1;
  fStack_10 = fStack_10 + fVar3;
  pfVar5 = afStack_48;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfStack_4 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfStack_4 = pfStack_4 + 1;
  }
  return;
}


