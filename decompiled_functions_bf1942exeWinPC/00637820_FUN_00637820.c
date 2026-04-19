// Function: FUN_00637820
// Address: 00637820


undefined4 * __thiscall FUN_00637820(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_4;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))
              (*(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x24);
  local_4 = (undefined4 *)0x0;
  if (uVar2 < *(uint *)(param_1 + 0x20)) {
    local_4 = (undefined4 *)(*(uint *)(param_1 + 0x20) - uVar2);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x28) + uVar2);
    if (param_3 <= local_4) {
      for (uVar2 = (uint)param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_2 = *puVar3;
        puVar3 = puVar3 + 1;
        param_2 = param_2 + 1;
      }
      for (uVar2 = (uint)param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)param_2 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        param_2 = (undefined4 *)((int)param_2 + 1);
      }
      *(undefined1 **)(param_1 + 0x24) = (undefined1 *)(*(int *)(param_1 + 0x24) + (int)param_3);
      return param_3;
    }
    puVar4 = param_2;
    for (uVar2 = (uint)local_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = (uint)local_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    param_2 = (undefined4 *)((int)param_2 + (int)local_4);
    param_3 = (undefined4 *)((int)param_3 - (int)local_4);
  }
  if (param_3 < *(undefined4 **)(param_1 + 0x1c)) {
    puVar3 = (undefined4 *)
             (**(code **)(**(int **)(param_1 + 0x10) + 0xc))
                       (*(undefined4 *)(param_1 + 0x28),*(undefined4 **)(param_1 + 0x1c));
    *(undefined4 **)(param_1 + 0x20) = puVar3;
    if (param_3 <= puVar3) {
      puVar3 = param_3;
    }
    *(undefined4 **)(param_1 + 0x24) = puVar3;
    puVar4 = *(undefined4 **)(param_1 + 0x28);
    for (uVar2 = (uint)puVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *local_4 = *puVar4;
      puVar4 = puVar4 + 1;
      local_4 = local_4 + 1;
    }
    for (uVar2 = (uint)puVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)local_4 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      local_4 = (undefined4 *)((int)local_4 + 1);
    }
    iVar1 = *(int *)(param_1 + 0x24);
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(param_2,param_3);
  }
  return (undefined4 *)(unaff_EBP + iVar1);
}


