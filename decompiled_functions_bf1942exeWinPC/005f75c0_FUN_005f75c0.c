// Function: FUN_005f75c0
// Address: 005f75c0


void FUN_005f75c0(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x98))(0,0);
    }
  }
  return;
}


