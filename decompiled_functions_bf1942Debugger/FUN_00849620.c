/*
 * Program: BF1942_r.exe
 * Function: FUN_00849620
 * Entry: 00849620
 * Naming: address-based
 */


void FUN_00849620(void)

{
  undefined4 *in_ECX;
  
  in_ECX[6] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00ba9d88;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  return;
}


