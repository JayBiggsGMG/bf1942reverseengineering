// Function: FUN_00629bd0
// Address: 00629bd0


void __thiscall FUN_00629bd0(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_0061abd0();
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 4;
  }
  FUN_0061abd0();
  (**(code **)(*param_2 + 0x10))(*(undefined4 *)(param_1 + 0x30),iVar1 << 4);
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 3;
  }
  FUN_0061abd0();
  (**(code **)(*param_2 + 0x10))(*(undefined4 *)(param_1 + 0x40),iVar1 * 8);
  FUN_00607960(param_2);
  return;
}


