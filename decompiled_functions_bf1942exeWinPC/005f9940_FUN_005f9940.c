// Function: FUN_005f9940
// Address: 005f9940


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f9940(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 auStack_80 [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_40 [12];
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))();
    iVar5 = *piVar1;
    puVar6 = auStack_80;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3 = (undefined4 *)(**(code **)(iVar5 + 0x3c))();
    puVar6 = auStack_40;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    fStack_98 = 0.0;
    fStack_94 = 0.0;
    fStack_90 = 1.0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    FUN_0054f260(&fStack_98);
    FUN_0040e2d0();
    fVar7 = (float10)(**(code **)(*piVar1 + 0x44))();
    fVar7 = fVar7 * (float10)_DAT_0091404c;
    fStack_94 = (float)((float10)fStack_94 * fVar7);
    fStack_90 = (float)((float10)fStack_90 * fVar7);
    fStack_8c = (float)((float10)fStack_10 + (float10)fStack_98 * fVar7);
    fStack_88 = fStack_c + fStack_94;
    fStack_84 = fStack_8 + fStack_90;
    piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
    fStack_98 = fStack_8c;
    fStack_90 = fStack_84;
    fStack_94 = fStack_88;
    (**(code **)(*piVar1 + 0x38))(&fStack_98);
  }
  return;
}


