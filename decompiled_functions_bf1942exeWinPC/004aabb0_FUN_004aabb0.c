// Function: FUN_004aabb0
// Address: 004aabb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004aabb0(int *param_1,int *param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_EBX;
  int *unaff_retaddr;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  piVar1 = param_2;
  if ((float)_DAT_009a2160 - (float)param_2[0x33] < (float)_DAT_008d1a60) {
    return;
  }
  iVar3 = (**(code **)(*param_2 + 0x38))();
  piVar6 = *(int **)(iVar3 + 0x4c);
  if (iVar3 != piVar1[0x26]) {
    iVar4 = (**(code **)(*piVar6 + 0xc))();
    if (iVar4 != DAT_008de478) {
      return;
    }
    cVar2 = FUN_00549ba0();
    if (cVar2 == '\0') {
      return;
    }
    cVar2 = (**(code **)(*param_1 + 0x70))(piVar1,0);
    if (cVar2 == '\0') {
      return;
    }
    piVar1[0x33] = (int)(float)_DAT_009a2160;
    iVar4 = (**(code **)(*piVar1 + 0x38))();
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))();
    if (iVar4 != DAT_008dcd10) {
      return;
    }
    iVar4 = FUN_00508de0();
    piVar6 = *(int **)(iVar4 + 0x60);
    if (piVar6 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(*piVar1 + 0x38))();
    piVar1 = *(int **)(iVar4 + 0x60);
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
    if (iVar4 == DAT_008de478) {
      uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x4c) + 0x368);
      pfVar5 = &fStack_14;
      (**(code **)(*piVar6 + 0x38))(pfVar5,uVar8);
      FUN_00440730(pfVar5,uVar8);
      (**(code **)(*piVar1 + 0x40))(&stack0xffffffe0);
      return;
    }
    pfVar5 = (float *)(**(code **)(*piVar6 + 0x38))();
    fStack_14 = *pfVar5 * _DAT_008dbe10;
    fStack_10 = pfVar5[1] * _DAT_008dbe10;
    fStack_c = pfVar5[2] * _DAT_008dbe10;
    (**(code **)(*piVar1 + 0x40))(&fStack_14);
    return;
  }
  if (((piVar6 != (int *)0x0) && (iVar3 = (**(code **)(*piVar6 + 0xc))(), iVar3 == DAT_008dcd10)) &&
     (cVar2 = FUN_004f6fc0(), cVar2 == '\0')) {
    return;
  }
  param_2 = (int *)0x0;
  if (((char)param_1[0x1b] == '\0') || (cVar2 = (**(code **)(*piVar1 + 0x58))(), cVar2 == '\0')) {
    piVar6 = (int *)(**(code **)(*piVar1 + 0x38))();
    puVar12 = &param_2;
    uVar9 = 1;
    uVar10 = 0x40400000;
    uVar8 = 0x4aadf0;
    (**(code **)(*piVar6 + 0x34))(0x40400000,1,puVar12,0);
    piVar6 = (int *)FUN_00546340(uVar8,uVar10,uVar9,puVar12);
    if (piVar6 == (int *)0x0) goto LAB_004aae86;
    piVar6 = (int *)(**(code **)(*piVar6 + 0x48))();
  }
  else if (param_3 == '\0') {
    iVar3 = (**(code **)(*DAT_00a897d4 + 0x38))(piVar1);
    if (iVar3 == 0) goto LAB_004aae86;
    piVar6 = (int *)(**(code **)(*piVar1 + 0x38))();
    uVar10 = 0;
    uVar8 = 0x41700000;
    (**(code **)(*piVar6 + 0x34))(0x41700000,0);
    piVar6 = (int *)FUN_00546260(uVar8,uVar10);
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar1 + 0x38))();
    uVar11 = 0;
    uVar9 = 0;
    uVar10 = 0x41700000;
    uVar8 = 0x4aadc3;
    (**(code **)(*piVar6 + 0x34))(0x41700000,0,0,0);
    piVar6 = (int *)FUN_00546340(uVar8,uVar10,uVar9,uVar11);
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))(DAT_008dcbe8);
    iVar3 = FUN_00508de0();
    if (iVar3 == 0) {
      return;
    }
    piVar7 = (int *)FUN_00406840();
    iVar3 = piVar1[0x2b];
    iVar4 = (**(code **)(*piVar7 + 0x74))();
    if ((iVar3 != iVar4) && (iVar3 = (**(code **)(*piVar7 + 0x74))(), iVar3 != 0)) {
      return;
    }
    uVar8 = (**(code **)(*piVar6 + 8))(DAT_008dcbe8);
    cVar2 = (**(code **)(*unaff_EBX + 0x6c))(piVar1,uVar8,0,0);
    if (cVar2 == '\0') {
      return;
    }
    piVar1[0x33] = (int)(float)_DAT_009a2160;
    return;
  }
LAB_004aae86:
  if (((((char)param_1[0x1b] != '\0') && (unaff_retaddr != (int *)0x0)) &&
      (cVar2 = (**(code **)(*piVar1 + 0x58))(), cVar2 == '\0')) &&
     ((piVar6 = (int *)(**(code **)(*unaff_retaddr + 0xc))(), piVar6 != (int *)0x0 &&
      (cVar2 = (**(code **)(*piVar6 + 0x58))(), cVar2 != '\0')))) {
    (**(code **)(*DAT_00a897d4 + 0x3c))(piVar1,piVar6);
  }
  return;
}


