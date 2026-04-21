// Function: FUN_0072ab00
// Address: 0072ab00


void FUN_0072ab00(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 unaff_retaddr;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_10 = 0x72ab0e;
  iVar3 = (**(code **)(*DAT_00a89778 + 8))();
  if (iVar3 == -1) {
    return;
  }
  if (DAT_00a897d4 == (int *)0x0) {
    return;
  }
  uStack_10 = param_5;
  piVar4 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))();
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar3 = FUN_0045baf0(0x14);
  if (iVar3 != 0) {
    *(int *)iVar3 = iVar3;
  }
  piVar1 = (int *)(iVar3 + 4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar3;
  }
  uStack_8 = 0;
  iVar2 = *piVar1;
  iStack_c = iVar3;
  piVar5 = (int *)FUN_0045baf0(0x14);
  if (piVar5 != (int *)0x0) {
    piVar5[2] = param_1;
    piVar5[3] = param_2;
    *piVar5 = iVar3;
    piVar5[1] = iVar2;
    piVar5[4] = param_3;
  }
  FUN_007c5550(1);
  *piVar1 = (int)piVar5;
  *(int **)piVar5[1] = piVar5;
  uVar6 = (**(code **)(*piVar4 + 0xcc))();
  if (((((uVar6 & 0xffff) == 0) ||
       (piVar1 = (int *)(*DAT_00a786f0 + -8 + (uVar6 & 0xffff) * 8),
       *(short *)((int)piVar1 + 6) != (short)(uVar6 >> 0x10))) || (iVar3 = *piVar1, iVar3 == 0)) ||
     ((*(uint *)(iVar3 + 4) >> 4 & 1) == 0)) {
    iVar3 = FUN_0045baf0(0x20);
    if (iVar3 != 0) {
      uVar7 = FUN_00781720(unaff_retaddr,1,&uStack_10,0xffffffff);
      goto LAB_0072ac2f;
    }
  }
  else {
    iVar3 = FUN_0045baf0(0x28);
    if (iVar3 != 0) {
      uVar7 = FUN_00781d30(unaff_retaddr,unaff_retaddr,unaff_retaddr,1,&uStack_10);
      goto LAB_0072ac2f;
    }
  }
  uVar7 = 0;
LAB_0072ac2f:
  (**(code **)(*piVar4 + 0x40))(uVar7);
  FUN_0073cc60();
  return;
}


