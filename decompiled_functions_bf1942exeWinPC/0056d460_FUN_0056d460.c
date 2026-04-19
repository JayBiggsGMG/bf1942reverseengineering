// Function: FUN_0056d460
// Address: 0056d460


int * FUN_0056d460(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if (iVar1 == param_2) {
      return param_1;
    }
  }
  return (int *)0x0;
}


