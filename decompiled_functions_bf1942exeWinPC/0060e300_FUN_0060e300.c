// Function: FUN_0060e300
// Address: 0060e300


undefined4 __thiscall FUN_0060e300(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  int local_c;
  int local_8;
  undefined1 local_4 [4];
  
  local_c = param_2;
  piVar2 = (int *)FUN_0063c8a0(local_4,&local_c);
  if ((*piVar2 == *(int *)(param_1 + 0xc)) || (local_8 = *(int *)(*piVar2 + 0x10), local_8 == 0)) {
    return 9;
  }
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2 != 0)) {
    for (uVar4 = 0;
        (*(int *)(param_1 + 0x1c) != 0 &&
        (uVar4 < (uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2)));
        uVar4 = uVar4 + 1) {
      if (*(int *)(*(int *)(param_1 + 0x1c) + uVar4 * 4) == param_2) {
        return 9;
      }
    }
  }
  local_c = **(int **)(param_1 + 0x5c);
  uVar3 = FUN_0072fcb0();
  (**(code **)(local_c + 0x14))(uVar3);
  if (*(char *)(local_c + 0x38) != '\0') {
    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
  }
  if (*(int *)(param_1 + 0x130) < *(int *)(param_1 + 0x134)) {
    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x130);
  }
  iVar5 = 3;
  do {
    FUN_0060ba40(param_2,param_3);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = *(int *)(param_1 + 0x1c);
  if ((iVar5 != 0) &&
     ((uint)(*(int *)(param_1 + 0x20) - iVar5 >> 2) < (uint)(*(int *)(param_1 + 0x24) - iVar5 >> 2))
     ) {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = unaff_retaddr;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar1 + 1;
    return 0;
  }
  FUN_00831640(*(undefined4 *)(param_1 + 0x20),1,&stack0x00000000);
  return 0;
}


