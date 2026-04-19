// Function: FUN_007441f0
// Address: 007441f0


undefined4 __thiscall FUN_007441f0(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  int iVar7;
  char *unaff_retaddr;
  
  piVar3 = DAT_00a89cd8;
  uVar6 = *(uint *)(param_1 + 0xa4) & 0xffff;
  if ((uVar6 == 0) ||
     (piVar2 = (int *)(*DAT_00a786f0 + -8 + uVar6 * 8),
     *(short *)((int)piVar2 + 6) != (short)(*(uint *)(param_1 + 0xa4) >> 0x10))) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar2;
  }
  if (iVar7 == -0x24) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x2c);
  }
  puVar1 = (undefined4 *)(param_1 + 0x1d4);
  if (*(int *)(param_1 + 0x1d4) == -1) {
    iVar5 = (**(code **)(**(int **)(*(int *)(iVar7 + 4) + 0x20) + 0x94))(2);
    cVar4 = (**(code **)(*piVar3 + 0x7c))
                      (*(undefined4 *)(*(int *)(iVar5 + 0x14) + 4),*(int *)(param_1 + 400) + 0x1c,
                       *(int *)(param_1 + 400) + 0x28);
    if (cVar4 != '\0') {
      *(undefined4 *)(*(int *)(param_1 + 400) + 0xc) = 1;
      return 1;
    }
    cVar4 = (**(code **)(*piVar3 + 0x58))(puVar1);
    if (cVar4 == '\0') {
      *param_3 = 1;
      return 1;
    }
  }
  iVar5 = (**(code **)(**(int **)(*(int *)(iVar7 + 4) + 0x20) + 0x94))(2);
  iVar7 = *(int *)(param_1 + 400);
  cVar4 = (**(code **)(*piVar3 + 0x78))
                    (*puVar1,*(undefined4 *)(*(int *)(iVar5 + 0x14) + 4),iVar7 + 0x1c,iVar7 + 0x28,
                     0x3c23d70a,iVar7 + 0x48,iVar7,unaff_retaddr,unaff_EBX);
  if (cVar4 == '\0') {
    *(undefined4 *)(*(int *)(param_1 + 400) + 0xc) = 3;
    (**(code **)(*piVar3 + 0x5c))(puVar1);
    *puVar1 = 0xffffffff;
    return 0;
  }
  if (*unaff_retaddr == '\0') {
    (**(code **)(*piVar3 + 0x5c))(puVar1);
    *puVar1 = 0xffffffff;
    if (*(int *)(*(int *)(param_1 + 400) + 0x80) != 0) {
      FUN_00743d00();
    }
    if (*(int *)(*(int *)(param_1 + 400) + 0x80) == 1) {
      FUN_00743d00();
    }
    *(undefined4 *)(*(int *)(param_1 + 400) + 0xc) = 1;
  }
  return 1;
}


