// Function: FUN_0053f120
// Address: 0053f120


undefined4 __fastcall FUN_0053f120(float *param_1)

{
  int iVar1;
  
  iVar1 = _finite((double)*param_1);
  if (iVar1 != 0) {
    iVar1 = _finite((double)param_1[1]);
    if (iVar1 != 0) {
      iVar1 = _finite((double)param_1[2]);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}


