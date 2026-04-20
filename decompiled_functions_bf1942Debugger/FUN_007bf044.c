/*
 * Program: BF1942_r.exe
 * Function: FUN_007bf044
 * Entry: 007bf044
 * Naming: address-based
 */


void FUN_007bf044(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b95854;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  in_ECX[9] = 100;
  *(undefined1 *)(in_ECX + 0xb) = 0;
  return;
}


