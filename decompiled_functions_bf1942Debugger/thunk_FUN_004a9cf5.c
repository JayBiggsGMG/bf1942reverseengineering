/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a9cf5
 * Entry: 004021bc
 * Naming: address-based
 */


void thunk_FUN_004a9cf5(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)in_ECX = *(undefined1 *)param_1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  return;
}


