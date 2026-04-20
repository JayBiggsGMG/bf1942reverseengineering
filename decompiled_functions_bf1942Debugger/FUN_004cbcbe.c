/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbcbe
 * Entry: 004cbcbe
 * Naming: address-based
 */


void FUN_004cbcbe(void)

{
  int in_ECX;
  int *unaff_ESI;
  
  unaff_ESI[1] = unaff_ESI[1] - in_ECX;
  memmove((void *)*unaff_ESI,(void *)(in_ECX + *unaff_ESI),unaff_ESI[1]);
  *(undefined1 *)(*unaff_ESI + unaff_ESI[1]) = 0;
  return;
}


