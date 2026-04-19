// Function: FUN_008009c0
// Address: 008009c0


uint __thiscall FUN_008009c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  uint local_18 [2];
  undefined1 local_10 [4];
  undefined1 auStack_c [12];
  
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2;
  }
  if (*(uint *)(param_1 + 0x3c) <= uVar2) {
    return uVar2 & 0xffffff00;
  }
  piVar3 = (int *)FUN_007fff20();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2;
  }
  local_18[0] = *(uint *)(param_1 + 0x40);
  local_18[1] = 0;
  piVar4 = (int *)FUN_00547180(local_10,local_18);
  *(int *)(*piVar4 + 0x10) = iVar5;
  FUN_00748870((undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = piVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  (**(code **)(*piVar3 + 0x68))(param_2);
  FUN_00802000(uVar1,unaff_retaddr);
  *(undefined1 *)(*(int *)(param_1 + 0x74) + iVar5) = 1;
  local_18[0] = local_18[0] & 0xffffff00;
  piVar3 = (int *)FUN_00547180(auStack_c,&stack0xffffffe4);
  iVar5 = *piVar3;
  *(undefined1 *)(iVar5 + 0x10) = 0;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


