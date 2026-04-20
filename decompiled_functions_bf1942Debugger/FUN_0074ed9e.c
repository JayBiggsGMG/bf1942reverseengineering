/*
 * Program: BF1942_r.exe
 * Function: FUN_0074ed9e
 * Entry: 0074ed9e
 * Naming: address-based
 */


void FUN_0074ed9e(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = param_1;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  FUN_0074dd48(0);
  FUN_0074dd91(0);
  FUN_0074ddda(0);
  FUN_0074de23(0);
  FUN_0073ca5d(0xbc3);
  FUN_0073cb75(0);
  in_ECX[0x1b] = 0;
  return;
}


