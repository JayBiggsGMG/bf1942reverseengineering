// Function: FUN_004b3530
// Address: 004b3530


undefined4 __thiscall FUN_004b3530(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_2[3];
  while (0 < iVar1) {
    iVar1 = *param_2;
    if (0 < param_2[3]) {
      *param_2 = *(int *)(iVar1 + 8);
      param_2[3] = param_2[3] + -1;
    }
    if (param_2[3] == 0) {
      param_2[3] = 0;
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
    }
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x88);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    if (*(int *)(iVar1 + 8) != 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (*(int *)(param_1 + 0x58) == 0) {
      *(int *)(param_1 + 0x58) = iVar1;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x5c) + 8) = iVar1;
    }
    *(int *)(param_1 + 0x5c) = iVar1;
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    iVar1 = param_2[3];
  }
  return 1;
}


