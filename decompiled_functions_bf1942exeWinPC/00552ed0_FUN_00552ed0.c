// Function: FUN_00552ed0
// Address: 00552ed0


void __thiscall FUN_00552ed0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00406a20();
  if (*(char *)(iVar1 + 0xa9) != '\0') {
    FUN_0054db60(param_2,param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x120) = 0;
    iVar1 = FUN_00406a20();
    *(undefined1 *)(iVar1 + 0x170) = 1;
    iVar1 = *DAT_0095f8d4;
    uVar2 = FUN_00406a20(1,0,0xffffffff,0xffffffff);
    (**(code **)(iVar1 + 0x68))(uVar2);
  }
  return;
}


