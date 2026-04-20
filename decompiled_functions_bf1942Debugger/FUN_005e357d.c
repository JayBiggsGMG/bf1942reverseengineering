/*
 * Program: BF1942_r.exe
 * Function: FUN_005e357d
 * Entry: 005e357d
 * Naming: address-based
 */


void FUN_005e357d(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  while( true ) {
    if ((0.0 < (float)in_ECX[0x49]) || (0.0 <= *(float *)(in_ECX[0x13] + 0x200))) {
      return;
    }
    piVar1 = in_ECX + 0x48;
    if (*piVar1 == 0) {
      (**(code **)(*in_ECX + 0x28))(0,1);
    }
    *piVar1 = *piVar1 + 1;
    if (in_ECX[0x14] == 0) break;
    iVar2 = (**(code **)(**(int **)(in_ECX[0x14] + 0x4c) + 0xc))();
    if (iVar2 != 0x9474) {
      return;
    }
    in_ECX = (int *)in_ECX[0x14];
  }
  return;
}


