// Function: FUN_007a7f30
// Address: 007a7f30


undefined4 __thiscall FUN_007a7f30(int param_1,undefined4 param_2,undefined1 *param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x1c)) {
    *param_3 = 1;
    *param_4 = '\x01';
    puVar4 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      return 1;
    }
  }
  else {
    piVar2 = (int *)FUN_00742710();
    uVar3 = (**(code **)(*piVar2 + 4))
                      (*(undefined4 *)(*(int *)(param_1 + 0x24) + 8),param_2,param_3,param_4);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(param_1 + 0x28));
    if (*(char *)(param_1 + 0x28) == '\0') {
      uVar3 = **(undefined4 **)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x24) = uVar3;
      if ((*param_4 == '\0') && (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x1c)))
      goto LAB_007a7fd4;
    }
    else {
      if (*param_4 == '\0') goto LAB_007a7fd4;
      iVar1 = **(int **)(param_1 + 0x24);
      *(int *)(param_1 + 0x24) = iVar1;
      if (iVar1 != *(int *)(param_1 + 0x1c)) {
        *param_4 = '\0';
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
    }
    *param_4 = '\x01';
    puVar4 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar4 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      return 1;
    }
  }
  uVar3 = *puVar4;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
LAB_007a7fd4:
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


