// Function: FUN_00690fc0
// Address: 00690fc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00690fc0(undefined4 param_1,char param_2,int param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 *puVar6;
  float unaff_retaddr;
  float fVar7;
  float fVar8;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_c;
  float *pfStack_4;
  
  if (*(int *)(param_3 + 8) != 0) {
    iVar3 = 0;
    if (*(int **)(param_3 + 4) != (int *)0x0) {
      iVar3 = **(int **)(param_3 + 4);
    }
    piVar5 = *(int **)(iVar3 + 8);
    pfVar4 = (float *)(**(code **)(*piVar5 + 0x34))();
    fVar1 = *pfVar4;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x24))(DAT_00903490,DAT_009034e4);
    pfVar4 = (float *)(**(code **)(*piVar5 + 0x10))();
    fStack_24 = unaff_retaddr * pfStack_4[2];
    fStack_38 = unaff_retaddr * *pfStack_4 + *pfVar4;
    fVar7 = fStack_38 / *pfVar4;
    fVar8 = (pfVar4[1] + unaff_retaddr * pfStack_4[1]) / pfVar4[1];
    fStack_54 = (pfVar4[2] + fStack_24) / pfVar4[2];
    if (fVar7 < _DAT_008dbe14) {
      fVar7 = 0.05;
    }
    if (fVar8 < _DAT_008dbe14) {
      fVar8 = 0.05;
    }
    if (fStack_54 < _DAT_008dbe14) {
      fStack_54 = 0.05;
    }
    puVar2 = *(undefined4 **)(param_3 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar2;
    }
    if (puVar6 != puVar2) {
      do {
        piVar5 = (int *)(**(code **)(*(int *)puVar6[2] + 0x24))(DAT_00903490,DAT_009034e4);
        if (piVar5 != (int *)0x0) {
          pfVar4 = (float *)(**(code **)(*piVar5 + 0x10))();
          fStack_38 = fVar7 * *pfVar4;
          fStack_34 = fVar8 * pfVar4[1];
          fStack_30 = fStack_54 * pfVar4[2];
          (**(code **)(*piVar5 + 0xc))(&fStack_38);
          if (param_2 != '\0') {
            pfVar4 = (float *)(**(code **)(*(int *)puVar6[2] + 0x34))();
            fStack_c = pfVar4[2] - fVar1;
            fStack_2c = fVar7 * (*pfVar4 - fStack_50);
            fStack_28 = (pfVar4[1] - fStack_4c) * fVar8;
            fStack_20 = fStack_2c + fStack_50;
            fStack_1c = fStack_28 + fStack_4c;
            fStack_18 = fStack_c * fStack_54 + fVar1;
            (**(code **)(*(int *)puVar6[2] + 0x38))(&fStack_20);
          }
        }
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != *(undefined4 **)(param_3 + 4));
    }
  }
  return;
}


