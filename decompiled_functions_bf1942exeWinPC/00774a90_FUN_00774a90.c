// Function: FUN_00774a90
// Address: 00774a90


int * __thiscall FUN_00774a90(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int *unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar14;
  int iStack_2c;
  int *piStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  uStack_10 = (**(code **)(*param_2 + 0x140))();
  uVar3 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar3 & 0xffff) == 0) ||
     (piVar4 = (int *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8),
     *(short *)((int)piVar4 + 6) != (short)(uVar3 >> 0x10))) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar4;
  }
  if (iVar5 == -0x24) {
    piVar4 = (int *)0x0;
    piStack_20 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(iVar5 + 0x34);
    piStack_20 = *(int **)(iVar5 + 0x38);
  }
  param_3 = (int *)*param_3;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
  iVar5 = (**(code **)(*param_2 + 0xdc))();
  uStack_1c = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar5 * 4);
  iVar5 = FUN_007223b0(0x30);
  if (iVar5 != 0) {
    FUN_007a80d0(*(undefined4 *)(param_1 + 8));
  }
  piVar6 = (int *)FUN_00727470();
  if (*(int *)(piVar4[3] + 0x40) == 0x37) {
    iVar5 = FUN_007223b0(0x20);
    if (iVar5 != 0) {
      FUN_007ab3b0(0,1,1,*(undefined4 *)(param_1 + 8));
    }
    uVar10 = FUN_00727470();
    (**(code **)(*piVar6 + 0x18))(uVar10);
  }
  else {
    iVar5 = FUN_007223b0(0x40);
    if (iVar5 != 0) {
      FUN_007ab6b0(*(undefined4 *)(param_1 + 8));
    }
    piStack_20 = (int *)FUN_00727470();
    iVar5 = FUN_007223b0(0x20);
    if (iVar5 != 0) {
      FUN_007ab3b0(0,1,1,*(undefined4 *)(param_1 + 8));
    }
    uStack_18 = FUN_00727470();
    iVar5 = FUN_007223b0(0x28);
    if (iVar5 != 0) {
      puVar7 = (undefined4 *)FUN_007223b0(8);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = 0;
        *puVar7 = &PTR_FUN_0093652c;
      }
      puVar7 = (undefined4 *)FUN_007223b0(8);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = 0;
        *puVar7 = &PTR_FUN_00936520;
      }
      uVar10 = *(undefined4 *)(iStack_2c + 8);
      uVar11 = *(undefined4 *)(piVar4[3] + 0x40);
      iVar5 = 1 << ((byte)uVar11 & 0x1f);
      iVar12 = iVar5 >> 0x1f;
      uVar8 = FUN_00727470(iVar5,iVar12,uVar10);
      uVar9 = FUN_00727470(uVar8);
      FUN_007a3540(uVar11,uVar9,uVar8,iVar5,iVar12,uVar10);
    }
    uVar10 = FUN_00727470();
    piVar1 = piStack_20;
    (**(code **)(*piStack_20 + 0x18))(uStack_18);
    (**(code **)(*piVar1 + 0x18))(uVar10);
    (**(code **)(*piVar4 + 0x18))(piVar1);
  }
  cVar2 = (**(code **)(*unaff_EDI + 0x60))();
  if (cVar2 == '\0') {
    iVar5 = FUN_007223b0(0x14);
    if (iVar5 != 0) {
      uVar8 = 0;
      piStack_24 = (int *)0x0;
      uVar10 = FUN_0075ee00(&piStack_24,0);
      uVar11 = FUN_0075ed80(&stack0xffffffc4,0);
      FUN_007ae3e0(uVar11,uVar10,uVar8);
    }
    piStack_20 = (int *)FUN_00727470();
    iVar5 = FUN_007223b0(0x28);
    if (iVar5 != 0) {
      puVar7 = (undefined4 *)FUN_007223b0(8);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = 0;
        *puVar7 = &PTR_FUN_0093652c;
      }
      puVar7 = (undefined4 *)FUN_007223b0(8);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = 0;
        *puVar7 = &PTR_FUN_00936520;
      }
      uVar10 = *(undefined4 *)(unaff_ESI + 8);
      uVar14 = 0;
      uVar9 = 0x1000000;
      uVar11 = FUN_00727470(0x1000000,0,uVar10);
      uVar8 = FUN_00727470(uVar11);
      FUN_007a3540(0x18,uVar8,uVar11,uVar9,uVar14,uVar10);
    }
    uVar10 = FUN_00727470();
    iVar5 = FUN_007223b0(0x30);
    if (iVar5 != 0) {
      FUN_007ade20(piStack_20,uVar10,0,*(undefined4 *)(unaff_ESI + 8),0);
    }
    uVar10 = FUN_00727470();
    (**(code **)(*unaff_EBP + 0x18))(uVar10);
  }
  iVar5 = FUN_007223b0(0x40);
  if (iVar5 != 0) {
    FUN_007ab6b0(*(undefined4 *)(unaff_ESI + 8));
  }
  piStack_20 = (int *)FUN_00727470();
  iVar5 = FUN_007223b0(0x1c8);
  if (iVar5 != 0) {
    puVar7 = (undefined4 *)FUN_007223b0(8);
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = 0;
      *puVar7 = &PTR_FUN_0093652c;
    }
    uVar10 = *(undefined4 *)(unaff_ESI + 8);
    uVar8 = 5;
    iVar5 = (**(code **)(**(int **)(piVar4[1] + 0x20) + 0x94))(5);
    uVar11 = 0x43160000;
    piStack_20 = (int *)0x0;
    uStack_1c = 0;
    uStack_18 = 0;
    iVar5 = (**(code **)(**(int **)(iVar5 + 8) + 0x18))(uVar10,piVar4,0x43160000);
    iVar12 = iVar5 >> 0x1f;
    uVar10 = FUN_00727470(iVar5,iVar12);
    FUN_007b3370(uStack_c,piVar6,&uStack_1c,uVar10,iVar5,iVar12,piVar4,uVar11,uVar8);
  }
  uStack_c = FUN_00727470();
  iVar5 = FUN_007223b0(0x14);
  if (iVar5 != 0) {
    FUN_007ad2e0();
  }
  piVar4 = (int *)FUN_00727470();
  iVar5 = iStack_8;
  switch(*(undefined4 *)(iStack_8 + 4)) {
  case 0:
  case 3:
    iVar12 = FUN_007223b0(0x18);
    if (iVar12 != 0) {
      iStack_8 = *(int *)(unaff_EDI[3] + 0x1c);
      FUN_007ad6d0(piVar6,iStack_8,0,0);
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x1c);
    if (iVar12 != 0) {
      FUN_007b2550(piVar6,uStack_c,*(undefined4 *)(iVar5 + 0xc),*(char *)unaff_EDI[3] == '\0');
    }
    iVar5 = FUN_00727470();
    (**(code **)(*piVar4 + 0xc))(uVar10);
    break;
  case 1:
    iVar12 = FUN_007223b0(0x18);
    if (iVar12 != 0) {
      iStack_8 = *(int *)(unaff_EDI[3] + 0x1c);
      FUN_007ad6d0(piVar6,iStack_8,0,0);
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x1c);
    if (iVar12 != 0) {
      FUN_007b2820(uStack_c,*(undefined4 *)(iVar5 + 0xc),0);
    }
    iVar5 = FUN_00727470();
    (**(code **)(*piVar4 + 0xc))(uVar10);
    break;
  case 2:
    iVar12 = FUN_007223b0(0x1c);
    if (iVar12 == 0) {
      iVar5 = FUN_00727470();
    }
    else {
      FUN_007b2820(uStack_c,*(undefined4 *)(iVar5 + 0xc),1);
      iVar5 = FUN_00727470();
    }
  }
  (**(code **)(*piVar4 + 0xc))(iVar5);
  if (*(char *)param_3[3] == '\0') {
    iVar5 = FUN_007223b0(0x28);
    if (iVar5 != 0) {
      puVar7 = (undefined4 *)FUN_007223b0(8);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = 0;
        *puVar7 = &PTR_FUN_0093652c;
      }
      iVar5 = unaff_EDI[2];
      uVar10 = *(undefined4 *)(param_3[3] + 0x44);
      iVar12 = 1 << ((byte)uVar10 & 0x1f);
      iVar13 = iVar12 >> 0x1f;
      uVar11 = FUN_00727470(iVar12,iVar13,iVar5);
      FUN_007a3540(uVar10,piVar4,uVar11,iVar12,iVar13,iVar5);
    }
    uVar10 = FUN_00727470();
  }
  else {
    iVar5 = FUN_007223b0(0x30);
    if (iVar5 == 0) {
      uVar10 = FUN_00727470();
    }
    else {
      puVar7 = (undefined4 *)FUN_007223b0(8);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = 0;
        *puVar7 = &PTR_FUN_0093652c;
      }
      iVar5 = unaff_EDI[2];
      uVar10 = *(undefined4 *)(param_3[3] + 0x44);
      iVar12 = 1 << ((byte)uVar10 & 0x1f);
      iVar13 = iVar12 >> 0x1f;
      uVar11 = FUN_00727470(iVar12,iVar13,iVar5);
      FUN_007ab290(uVar10,piVar4,0,uVar11,iVar12,iVar13,iVar5);
      uVar10 = FUN_00727470();
    }
  }
  piVar4 = piStack_24;
  (**(code **)(*piStack_24 + 0x18))(uStack_10);
  (**(code **)(*piVar4 + 0x18))(uVar10);
  (**(code **)(*param_3 + 0x18))(piVar4);
  return param_3;
}


