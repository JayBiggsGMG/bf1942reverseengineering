// Function: FUN_007de8d0
// Address: 007de8d0


void __thiscall FUN_007de8d0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x2c) = param_2;
  }
  return;
}


