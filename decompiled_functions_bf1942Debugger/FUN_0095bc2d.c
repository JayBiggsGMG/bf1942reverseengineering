/*
 * Program: BF1942_r.exe
 * Function: FUN_0095bc2d
 * Entry: 0095bc2d
 * Naming: address-based
 */


void FUN_0095bc2d(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int unaff_ESI;
  
  if (unaff_ESI == 0) {
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  else {
    FUN_0095bb86(param_1,unaff_ESI);
    *(undefined4 *)(in_ECX + 0x50) = param_2;
    *(int *)(in_ECX + 0x4c) = unaff_ESI;
  }
  return;
}


