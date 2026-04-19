// Function: FUN_00546640
// Address: 00546640


void __thiscall FUN_00546640(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x154) = param_2;
  iVar1 = (**(code **)(*DAT_0095f8d4 + 0x74))();
  if (iVar1 == 3) {
    *(undefined4 *)(param_1 + 0x13c) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x158) = param_2;
  }
  return;
}


