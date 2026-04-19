// Function: FUN_00831850
// Address: 00831850


void __thiscall FUN_00831850(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(int *)(param_3 + 4) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2;
  }
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    puVar1 = (undefined4 *)(*(int *)(param_3 + 4) + iVar4 * 4);
    iVar2 = *(int *)(param_1 + 0x10);
    if ((iVar2 == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - iVar2 >> 2) <=
        (uint)(*(int *)(param_1 + 0x14) - iVar2 >> 2))) {
      FUN_00831640(*(undefined4 *)(param_1 + 0x14),1,puVar1);
    }
    else {
      puVar3 = *(undefined4 **)(param_1 + 0x14);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar1;
      }
      *(undefined4 **)(param_1 + 0x14) = puVar3 + 1;
    }
  }
  iVar4 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    param_3 = 0;
  }
  else {
    param_3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  if (0 < param_3) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_2 + 4) + iVar4 * 4);
      iVar2 = *(int *)(param_1 + 0x10);
      if ((iVar2 == 0) ||
         ((uint)(*(int *)(param_1 + 0x18) - iVar2 >> 2) <=
          (uint)(*(int *)(param_1 + 0x14) - iVar2 >> 2))) {
        FUN_00831640(*(undefined4 *)(param_1 + 0x14),1,puVar1);
      }
      else {
        puVar3 = *(undefined4 **)(param_1 + 0x14);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar1;
        }
        *(undefined4 **)(param_1 + 0x14) = puVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  return;
}


