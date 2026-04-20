/*
 * Program: BF1942_r.exe
 * Function: FUN_0093c202
 * Entry: 0093c202
 * Naming: address-based
 */


undefined4 FUN_0093c202(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    return *(undefined4 *)(param_2 + 0xc);
  }
  return 0;
}


