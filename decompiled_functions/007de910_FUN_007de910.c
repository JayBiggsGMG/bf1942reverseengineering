// Function: FUN_007de910
// Address: 007de910


void __thiscall FUN_007de910(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    FUN_007eb2a0(param_2);
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x54))(param_2,&DAT_008c3846);
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  return;
}


