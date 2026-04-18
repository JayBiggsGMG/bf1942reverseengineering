// Function: FUN_005f75f0
// Address: 005f75f0


void FUN_005f75f0(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x98))(1,0);
    }
  }
  return;
}


