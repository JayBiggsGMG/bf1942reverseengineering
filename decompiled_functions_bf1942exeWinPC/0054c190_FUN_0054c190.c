// Function: FUN_0054c190
// Address: 0054c190


void FUN_0054c190(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x19];
  if (piVar1 != (int *)0x0) {
    if (DAT_0097d75c != (int *)0x0) {
      (**(code **)(*DAT_0097d75c + 0x10))(param_1);
    }
    (**(code **)(*param_1 + 0x20))(DAT_008dcc20,0);
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


