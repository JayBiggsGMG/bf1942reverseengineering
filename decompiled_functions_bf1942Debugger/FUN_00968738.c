/*
 * Program: BF1942_r.exe
 * Function: FUN_00968738
 * Entry: 00968738
 * Naming: address-based
 */


bool FUN_00968738(short param_1,short param_2,short param_3)

{
  bool bVar1;
  
  if ((param_1 == param_2) || (param_1 == param_3)) {
    bVar1 = true;
  }
  else {
    bVar1 = param_2 == param_3;
  }
  return bVar1;
}


