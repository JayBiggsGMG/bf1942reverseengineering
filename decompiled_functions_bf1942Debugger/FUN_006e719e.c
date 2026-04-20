/*
 * Program: BF1942_r.exe
 * Function: FUN_006e719e
 * Entry: 006e719e
 * Naming: address-based
 */


void FUN_006e719e(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7ef40;
  in_ECX[1] = &PTR_LAB_00b7ef04;
  if ((void *)in_ECX[3] != (void *)0x0) {
    free((void *)in_ECX[3]);
  }
  return;
}


