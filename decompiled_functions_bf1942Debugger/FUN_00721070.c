/*
 * Program: BF1942_r.exe
 * Function: FUN_00721070
 * Entry: 00721070
 * Naming: address-based
 */


void FUN_00721070(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b84620;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 7) = 1;
  return;
}


