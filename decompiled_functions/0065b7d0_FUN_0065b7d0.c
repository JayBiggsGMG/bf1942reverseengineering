// Function: FUN_0065b7d0
// Address: 0065b7d0


void __thiscall FUN_0065b7d0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(byte *)(param_1 + 0xc) & 3) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 4U >> 2)) {
    FUN_00619250(1);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 8) << 2;
  }
  uVar4 = iVar3 - 1;
  uVar5 = uVar4 >> 2;
  if (*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) == 0) {
    uVar2 = FUN_0045baf0(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + (uVar4 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  *(uint *)(param_1 + 0xc) = uVar4;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}


