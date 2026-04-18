// Function: FUN_007709d0
// Address: 007709d0


float10 __thiscall FUN_007709d0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  undefined4 unaff_retaddr;
  
  piVar1 = param_2;
  uVar4 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar4 & 0xffff) == 0) ||
     (piVar6 = (int *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8),
     *(short *)((int)piVar6 + 6) != (short)(uVar4 >> 0x10))) {
    iVar8 = 0;
  }
  else {
    iVar8 = *piVar6;
  }
  uVar5 = (**(code **)(*piVar1 + 0xd4))();
  piVar6 = (int *)(**(code **)(**(int **)(iVar8 + 0x20) + 0x80))(&param_2);
  if (piVar6 == (int *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (**(code **)(*piVar6 + 0x54))(uVar5);
  }
  if (((uVar4 & 0xffff) == 0) ||
     (piVar6 = (int *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8),
     *(short *)((int)piVar6 + 6) != (short)(uVar4 >> 0x10))) {
    iVar9 = 0;
  }
  else {
    iVar9 = *piVar6;
  }
  if (iVar9 == -0x24) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar9 + 0x30);
  }
  (**(code **)(**(int **)(*(int *)(iVar7 + 4) + 0x20) + 0x94))(3);
  cVar2 = FUN_007a2320();
  if (cVar2 == '\0') {
    iVar8 = (**(code **)(*piVar1 + 0xdc))();
    *(undefined1 *)(iVar8 + *(int *)(param_1 + 0x24)) = 0;
    (**(code **)(**(int **)(param_1 + 0x30) + 0x24))(piVar1,unaff_retaddr,param_2);
    iVar8 = (**(code **)(*piVar1 + 0xdc))();
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar8 * 4) = unaff_retaddr;
  }
  else {
    if (iVar8 == -0x24) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(iVar8 + 0x2c);
    }
    fVar10 = (float10)FUN_0076beb0(piVar1,unaff_retaddr,param_2,iVar9,uVar5);
    param_2 = (int *)(float)fVar10;
    iVar8 = (**(code **)(*piVar1 + 0xdc))();
    *(int **)(*(int *)(param_1 + 0x1c) + iVar8 * 4) = param_2;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x34) + 0x10))(piVar1);
    iVar8 = (**(code **)(*piVar1 + 0xdc))();
    *(undefined1 *)(iVar8 + *(int *)(param_1 + 0x24)) = uVar3;
  }
  iVar8 = (**(code **)(*piVar1 + 0xdc))();
  return (float10)*(float *)(*(int *)(param_1 + 0x1c) + iVar8 * 4);
}


