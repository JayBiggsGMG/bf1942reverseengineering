/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0094bddb
 * Entry: 0093e58a
 * Naming: address-based
 */


void thunk_FUN_0094bddb(int param_1,void *param_2)

{
  if ((param_1 != 0) && (param_2 != (void *)0x0)) {
    free(param_2);
  }
  return;
}


