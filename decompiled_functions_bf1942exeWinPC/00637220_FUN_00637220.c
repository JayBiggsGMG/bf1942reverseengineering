// Function: FUN_00637220
// Address: 00637220


void __thiscall FUN_00637220(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x10) < iVar1 + param_3) {
    param_3 = *(uint *)(param_1 + 0x10) - iVar1;
  }
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar1);
  for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_3;
  return;
}


