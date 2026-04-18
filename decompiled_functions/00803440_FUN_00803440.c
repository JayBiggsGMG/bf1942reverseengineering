// Function: FUN_00803440
// Address: 00803440


int * __thiscall FUN_00803440(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  
  piVar3 = (int *)FUN_00803960();
  (**(code **)(*piVar3 + 4))(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8));
  (**(code **)(*piVar3 + 0x18))(*(undefined1 *)(param_2 + 0x14));
  for (uVar5 = 0;
      (iVar1 = *(int *)(param_2 + 0x1c), iVar1 != 0 &&
      (uVar5 < (uint)(*(int *)(param_2 + 0x20) - iVar1 >> 2))); uVar5 = uVar5 + 1) {
    (**(code **)(*piVar3 + 0x10))(uVar5,*(undefined4 *)(iVar1 + uVar5 * 4));
  }
  for (uVar5 = 0;
      (iVar1 = *(int *)(param_2 + 0x2c), iVar1 != 0 &&
      (uVar5 < (uint)(*(int *)(param_2 + 0x30) - iVar1 >> 2))); uVar5 = uVar5 + 1) {
    iVar2 = *piVar3;
    uVar4 = FUN_00803440(*(undefined4 *)(iVar1 + uVar5 * 4),param_1);
    (**(code **)(iVar2 + 0xc))(uVar5,uVar4);
  }
  return piVar3;
}


