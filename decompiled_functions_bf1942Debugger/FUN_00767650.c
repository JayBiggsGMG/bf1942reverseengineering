/*
 * Program: BF1942_r.exe
 * Function: FUN_00767650
 * Entry: 00767650
 * Naming: address-based
 */


bool FUN_00767650(double param_1,double param_2,double param_3)

{
  if (param_1 <= param_2) {
    param_1 = param_2 - param_1;
  }
  else {
    param_1 = param_1 - param_2;
  }
  return param_1 < param_3 != (param_1 == param_3);
}


