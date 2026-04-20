/*
 * Program: BF1942_r.exe
 * Function: FUN_0093c1e8
 * Entry: 0093c1e8
 * Naming: address-based
 */


uint FUN_0093c1e8(int param_1,int param_2,uint param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    return *(uint *)(param_2 + 8) & param_3;
  }
  return 0;
}


