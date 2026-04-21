// Function: FUN_00498880
// Address: 00498880


void __thiscall FUN_00498880(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 7U) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 8U >> 3)) {
    FUN_00498680(1);
  }
  uVar4 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar3 = uVar4 >> 3;
  if (*(uint *)(param_1 + 8) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) == 0) {
    uVar2 = FUN_0045baf0(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = uVar2;
  }
  puVar1 = (undefined2 *)(*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) + (uVar4 & 7) * 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}


