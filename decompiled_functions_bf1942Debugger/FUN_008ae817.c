/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae817
 * Entry: 008ae817
 * Naming: address-based
 */


void FUN_008ae817(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  *(undefined1 *)(in_ECX + 1) = 1;
  *in_ECX = &PTR_LAB_00bb0788;
  in_ECX[2] = *param_1;
  in_ECX[3] = param_1[1];
  in_ECX[4] = param_1[2];
  return;
}


