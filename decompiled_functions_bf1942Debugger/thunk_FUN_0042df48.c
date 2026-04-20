/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042df48
 * Entry: 0040b2fd
 * Naming: address-based
 */


void thunk_FUN_0042df48(int param_1,int param_2)

{
  undefined4 *in_ECX;
  
  if (param_1 != param_2) {
    param_1 = param_1 - (int)in_ECX;
    do {
      if (in_ECX != (undefined4 *)0x0) {
        *in_ECX = *(undefined4 *)(param_1 + (int)in_ECX);
      }
      in_ECX = in_ECX + 1;
    } while (param_1 + (int)in_ECX != param_2);
  }
  return;
}


