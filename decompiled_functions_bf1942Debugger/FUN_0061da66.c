/*
 * Program: BF1942_r.exe
 * Function: FUN_0061da66
 * Entry: 0061da66
 * Naming: address-based
 */


void FUN_0061da66(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_004daebd();
  }
  return;
}


