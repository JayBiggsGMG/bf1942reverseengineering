/*
 * Program: BF1942_r.exe
 * Function: FUN_008d1dbd
 * Entry: 008d1dbd
 * Naming: address-based
 */


undefined4 FUN_008d1dbd(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *in_ECX;
  
  cVar1 = FUN_008d1c58(*in_ECX,*param_1,*param_2);
  if ((cVar1 != '\0') && (cVar1 = FUN_008d1c58(in_ECX[2],param_1[2],param_2[2]), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


