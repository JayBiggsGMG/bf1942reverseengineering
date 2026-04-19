// Function: FUN_00685e60
// Address: 00685e60


void __thiscall FUN_00685e60(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48) * 0x274 + *(int *)(param_1 + 0x50);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  *(undefined4 *)(iVar1 + 0x26c) = param_2;
  *(undefined4 *)(iVar1 + 0x270) = param_3;
  return;
}


