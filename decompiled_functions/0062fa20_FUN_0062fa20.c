// Function: FUN_0062fa20
// Address: 0062fa20


uint __thiscall FUN_0062fa20(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int local_4;
  
  iVar1 = FUN_0045baf0(*(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x20));
  *param_2 = iVar1;
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_0045baf0(*(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x20));
    *param_3 = iVar1;
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x20);
      local_4 = 0;
      if (0 < iVar1) {
        iVar6 = *(int *)(param_1 + 0x1c);
        do {
          iVar1 = iVar6 * local_4;
          puVar5 = (undefined1 *)(*(int *)(param_1 + 0x2c) + iVar1 * 2);
          puVar3 = (undefined1 *)(*param_2 + iVar1);
          puVar4 = (undefined1 *)(*param_3 + iVar1);
          iVar1 = 0;
          if (0 < iVar6) {
            do {
              *puVar3 = puVar5[1];
              puVar3 = puVar3 + 1;
              *puVar4 = *puVar5;
              iVar6 = *(int *)(param_1 + 0x1c);
              puVar4 = puVar4 + 1;
              puVar5 = puVar5 + 2;
              iVar1 = iVar1 + 1;
            } while (iVar1 < iVar6);
          }
          iVar1 = *(int *)(param_1 + 0x20);
          local_4 = local_4 + 1;
        } while (local_4 < iVar1);
      }
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
    uVar2 = FUN_0045bb60(*param_2);
  }
  return uVar2 & 0xffffff00;
}


