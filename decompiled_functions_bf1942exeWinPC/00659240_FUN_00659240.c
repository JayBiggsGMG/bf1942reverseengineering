// Function: FUN_00659240
// Address: 00659240


undefined4 FUN_00659240(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_0061acc0(8);
  FUN_0061acc0(8);
  FUN_0061abc0(*(undefined4 *)(param_2 + 0x10));
  FUN_0061abd0();
  FUN_0061aba0();
  if (*(int *)(param_2 + 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x20) >> 2;
  }
  FUN_0061abd0();
  (**(code **)(*param_1 + 0x10))(*(undefined4 *)(param_2 + 0x20),iVar1 * 4);
  if (*(int *)(param_2 + 0x30) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30) >> 1;
  }
  FUN_0061abd0();
  (**(code **)(*param_1 + 0x10))(*(undefined4 *)(param_2 + 0x30),iVar1 * 2);
  if (*(int *)(param_2 + 0x40) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x44) - *(int *)(param_2 + 0x40) >> 2;
  }
  FUN_0061abd0();
  (**(code **)(*param_1 + 0x10))(*(undefined4 *)(param_2 + 0x40),iVar1 * 4);
  return 1;
}


