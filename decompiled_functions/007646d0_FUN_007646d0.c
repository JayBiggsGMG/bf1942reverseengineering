// Function: FUN_007646d0
// Address: 007646d0


void __thiscall FUN_007646d0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 4) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4) = param_4;
  if (*(char *)(iVar1 + *(int *)(param_1 + 4)) == '\0') {
    iVar2 = iVar1 * 0x54;
    *(undefined4 *)(iVar2 + 4 + *(int *)(param_1 + 0x20)) = 0;
    *(undefined4 *)(iVar2 + 0x14 + *(int *)(param_1 + 0x20)) = 0;
    *(undefined4 *)(iVar2 + 0x18 + *(int *)(param_1 + 0x20)) = 0;
    *(undefined4 *)(iVar2 + 0x1c + *(int *)(param_1 + 0x20)) = 0x41200000;
    *(undefined4 *)(iVar1 * 0x38 + *(int *)(param_1 + 0x1c)) = 0xffffffff;
    *(undefined1 *)(iVar1 + *(int *)(param_1 + 4)) = 1;
    return;
  }
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 4)) = 1;
  return;
}


