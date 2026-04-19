// Function: FUN_00693530
// Address: 00693530


undefined4 __fastcall FUN_00693530(double *param_1)

{
  if (ABS(*param_1) <= ABS(param_1[1])) {
    if (ABS(param_1[2]) < ABS(param_1[1])) {
      return 1;
    }
  }
  else if (ABS(param_1[2]) < ABS(*param_1)) {
    return 0;
  }
  return 2;
}


