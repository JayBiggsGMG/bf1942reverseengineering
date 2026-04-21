// Function: FUN_00750540
// Address: 00750540


void __thiscall FUN_00750540(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2;
  }
  FUN_00723ee0(iVar1 + 1,0);
  *(undefined4 *)(*(int *)(param_1 + 0x40) + iVar1 * 4) = param_2;
  return;
}


