/*
 * Program: BF1942_r.exe
 * Function: FUN_00604089
 * Entry: 00604089
 * Naming: address-based
 */


bool FUN_00604089(void *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[1];
  if (param_2 <= uVar1) {
    memcpy((void *)*in_ECX,param_1,param_2);
    FUN_006037a9(param_2);
  }
  return param_2 <= uVar1;
}


