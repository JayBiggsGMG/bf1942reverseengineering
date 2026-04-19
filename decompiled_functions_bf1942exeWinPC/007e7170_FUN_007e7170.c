// Function: FUN_007e7170
// Address: 007e7170


int * __fastcall FUN_007e7170(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1 = (int *)FUN_007ec670();
  piVar2 = (int *)(**(code **)(*param_1 + 4))();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    if (piVar1 == piVar2) break;
    piVar2 = (int *)(**(code **)(*piVar2 + 4))();
  }
  return param_1;
}


