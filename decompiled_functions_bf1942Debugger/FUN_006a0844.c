/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0844
 * Entry: 006a0844
 * Naming: address-based
 */


void FUN_006a0844(undefined4 *param_1)

{
  char cVar1;
  undefined4 *in_ECX;
  
  cVar1 = FUN_005c6eb0(param_1);
  if (cVar1 == '\0') {
    *(undefined1 *)((int)in_ECX + 0x22) = 1;
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
  }
  return;
}


