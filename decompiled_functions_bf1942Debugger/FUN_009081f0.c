/*
 * Program: BF1942_r.exe
 * Function: FUN_009081f0
 * Entry: 009081f0
 * Naming: address-based
 */


float10 FUN_009081f0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 4) {
    FUN_008ff31e();
    iVar1 = FUN_00908160();
    if (iVar1 != 0) {
      iVar1 = FUN_00907c95(param_2);
      return (float10)iVar1;
    }
  }
  return (float10)0.0;
}


