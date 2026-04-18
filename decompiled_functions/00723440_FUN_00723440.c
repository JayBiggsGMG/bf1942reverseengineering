// Function: FUN_00723440
// Address: 00723440


void __thiscall FUN_00723440(int param_1,int param_2)

{
  int iVar1;
  
  FUN_00723150(&param_2,param_2);
  iVar1 = param_2;
  if (param_2 != *(int *)(param_1 + 0x68)) {
    FUN_007230f0(&param_2,param_2 + 0x2c);
    if (*(int *)(param_2 + 0x28) != 0) {
      param_2 = *(undefined4 *)(iVar1 + 0x28);
      FUN_0073c4d0();
      return;
    }
  }
  return;
}


