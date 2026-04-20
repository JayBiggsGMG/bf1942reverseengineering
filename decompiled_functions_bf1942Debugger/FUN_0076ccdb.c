/*
 * Program: BF1942_r.exe
 * Function: FUN_0076ccdb
 * Entry: 0076ccdb
 * Naming: address-based
 */


void FUN_0076ccdb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b8a630;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  FUN_0063f80c(param_3);
  FUN_0063f80c(param_4);
  return;
}


