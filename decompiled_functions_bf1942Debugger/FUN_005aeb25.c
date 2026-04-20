/*
 * Program: BF1942_r.exe
 * Function: FUN_005aeb25
 * Entry: 005aeb25
 * Naming: address-based
 */


void FUN_005aeb25(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 8) = 1;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}


