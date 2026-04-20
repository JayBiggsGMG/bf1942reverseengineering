/*
 * Program: BF1942_r.exe
 * Function: FUN_008cc558
 * Entry: 008cc558
 * Naming: address-based
 */


void FUN_008cc558(int param_1,float param_2)

{
  int in_ECX;
  int in_EDX;
  int iVar1;
  
  while ((iVar1 = (in_EDX + -1) / 2, param_1 < in_EDX && (*(float *)(in_ECX + iVar1 * 4) < param_2))
        ) {
    *(undefined4 *)(in_ECX + in_EDX * 4) = *(undefined4 *)(in_ECX + iVar1 * 4);
    in_EDX = iVar1;
  }
  *(float *)(in_ECX + in_EDX * 4) = param_2;
  return;
}


