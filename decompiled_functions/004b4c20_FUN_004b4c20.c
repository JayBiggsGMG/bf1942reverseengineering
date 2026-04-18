// Function: FUN_004b4c20
// Address: 004b4c20


undefined4 __thiscall FUN_004b4c20(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if ((*(char *)(param_1 + 0xc) != '\0') && (*(char *)(param_2 + 0xc) != '\0')) {
    return 0;
  }
  if (*(char *)(param_1 + 0xc) == '\0') {
    if (*(char *)(param_2 + 0xc) != '\0') {
      *(undefined1 *)(param_1 + 0xc) = 1;
      puVar2 = (undefined4 *)FUN_0045baf0(*(undefined2 *)(param_2 + 0x11));
      *(undefined4 **)(param_1 + 0x10) = puVar2;
      uVar1 = *(ushort *)(param_2 + 0x13);
      puVar5 = (undefined4 *)(param_2 + 0x15);
      for (uVar4 = (uint)(uVar1 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 1;
      }
      for (uVar4 = uVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar2 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
      *(uint *)(param_1 + 0x18) = (uint)*(ushort *)(param_2 + 0x11);
      *(uint *)(param_1 + 0x1c) = (uint)*(ushort *)(param_2 + 0x13);
      goto LAB_004b4cbc;
    }
  }
  else {
    uVar1 = *(ushort *)(param_2 + 0x13);
    if ((uint)uVar1 + *(int *)(param_1 + 0x1c) <= *(uint *)(param_1 + 0x18)) {
      puVar5 = (undefined4 *)(param_2 + 0x15);
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c));
      for (uVar4 = (uint)(uVar1 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar2 = puVar2 + 1;
      }
      for (uVar4 = uVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar2 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_2 + 0x13);
LAB_004b4cbc:
      if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x18)) {
        *(undefined1 *)(param_1 + 0xc) = 0;
        iVar3 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
        if (iVar3 != 0) {
          FUN_0045b990(0xd,*(undefined4 *)(param_1 + 0x28));
          return 1;
        }
        FUN_0046f430(0xd,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
      }
      return 1;
    }
  }
  return 0;
}


