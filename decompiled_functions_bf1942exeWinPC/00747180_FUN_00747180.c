// Function: FUN_00747180
// Address: 00747180


void __thiscall FUN_00747180(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
    FUN_007464d0(1);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 8);
  }
  iVar4 = iVar3 + -1;
  if (*(int *)(*(int *)(param_1 + 4) + -4 + iVar3 * 4) == 0) {
    uVar2 = FUN_0045baf0(0xc);
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 4) = uVar2;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar4 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  *(int *)(param_1 + 0xc) = iVar4;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}


