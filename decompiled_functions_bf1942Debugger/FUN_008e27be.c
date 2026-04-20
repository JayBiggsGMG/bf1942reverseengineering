/*
 * Program: BF1942_r.exe
 * Function: FUN_008e27be
 * Entry: 008e27be
 * Naming: address-based
 */


void FUN_008e27be(double param_1)

{
  int in_ECX;
  
  if (param_1 == -1.0) {
    param_1 = 0.0;
    *(undefined1 *)(in_ECX + 0x30) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x30) = 0;
  }
  *(undefined1 *)(in_ECX + 0x31) = 0;
  *(double *)(in_ECX + 0x28) = param_1;
  return;
}


