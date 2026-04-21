// Function: FUN_00770ce0
// Address: 00770ce0


void __thiscall
FUN_00770ce0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5,
            undefined1 param_6,undefined1 param_7)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 4)) = 1;
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 4) = param_3;
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x1c)) = param_7;
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4) = param_4;
  *(undefined1 *)(param_1 + 0x14) = param_5;
  *(undefined1 *)(param_1 + 0x15) = param_6;
  return;
}


