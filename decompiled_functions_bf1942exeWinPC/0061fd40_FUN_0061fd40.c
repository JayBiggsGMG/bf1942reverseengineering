// Function: FUN_0061fd40
// Address: 0061fd40


void __thiscall FUN_0061fd40(int param_1,int param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  *(int *)(param_1 + 0x18) = param_2;
  *(int *)(param_1 + 0x14) = param_3 + -1;
  *(int *)(param_1 + 0x1c) = param_3;
  *(undefined1 *)(param_1 + 0x28) = param_4;
  uVar1 = FUN_0045baf0(param_2 * param_3);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = FUN_0045baf0((*(int *)(param_1 + 0x1c) >> 5) * 4 + 4);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  iVar2 = 0;
  if (-1 < *(int *)(param_1 + 0x1c)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)(param_1 + 0x1c) >> 5);
  }
  return;
}


