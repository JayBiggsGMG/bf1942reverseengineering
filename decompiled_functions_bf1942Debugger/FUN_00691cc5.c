/*
 * Program: BF1942_r.exe
 * Function: FUN_00691cc5
 * Entry: 00691cc5
 * Naming: address-based
 */


void FUN_00691cc5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b79318;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  FUN_005a8fc7(0x80619afd);
  *(undefined1 *)(in_ECX + 2) = 1;
  return;
}


