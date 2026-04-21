// Function: FUN_006696b0
// Address: 006696b0


void __thiscall FUN_006696b0(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 0xfU) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 0x10U >> 4)) {
    FUN_00669460(1);
  }
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar2 = uVar3 >> 4;
  if (*(uint *)(param_1 + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) == 0) {
    uVar1 = FUN_0045baf0(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) = uVar1;
  }
  puVar4 = (undefined1 *)((uVar3 & 0xf) + *(int *)(*(int *)(param_1 + 4) + uVar2 * 4));
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = *param_2;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}


