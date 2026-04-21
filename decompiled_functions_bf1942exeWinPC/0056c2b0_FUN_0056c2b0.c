// Function: FUN_0056c2b0
// Address: 0056c2b0


void __thiscall FUN_0056c2b0(int param_1,int *param_2)

{
  if (*param_2 != 0) {
    FUN_0056c2b0(*param_2);
    FUN_0056c2b0(param_2[1]);
  }
  (**(code **)(**(int **)(param_1 + 0x230) + 0x18))(param_2);
  return;
}


