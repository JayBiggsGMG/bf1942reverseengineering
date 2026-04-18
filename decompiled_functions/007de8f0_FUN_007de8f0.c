// Function: FUN_007de8f0
// Address: 007de8f0


void __thiscall FUN_007de8f0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x34) = 2;
    *(undefined4 *)(iVar1 + 0x30) = param_2;
  }
  return;
}


