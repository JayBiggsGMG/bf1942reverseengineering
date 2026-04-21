// Function: FUN_0053f170
// Address: 0053f170


undefined4 __fastcall FUN_0053f170(float *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  
  iVar2 = 0;
  do {
    iVar3 = 0;
    pfVar4 = param_1;
    do {
      iVar1 = _finite((double)*pfVar4);
      if (iVar1 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      pfVar4 = pfVar4 + 1;
    } while (iVar3 < 4);
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 4;
  } while (iVar2 < 4);
  return 0;
}


