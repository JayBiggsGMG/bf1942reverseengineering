// Function: FUN_0057bc00
// Address: 0057bc00


void __thiscall FUN_0057bc00(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_0053f280();
  iVar1 = (**(code **)(*param_2 + 8))(0x8c230);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x9c) = iVar1 + -0x260;
    return;
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


