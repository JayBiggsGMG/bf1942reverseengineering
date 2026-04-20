/*
 * Program: BF1942_r.exe
 * Function: FUN_00576bb9
 * Entry: 00576bb9
 * Naming: address-based
 */


void FUN_00576bb9(float param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_8 [4];
  
  *(float *)(in_ECX + 0x160) = param_1 + *(float *)(in_ECX + 0x160);
  if (*(int *)(in_ECX + 0x16c) != 0) {
    while( true ) {
      iVar3 = 0;
      if (*(int **)(in_ECX + 0x168) != (int *)0x0) {
        iVar3 = **(int **)(in_ECX + 0x168);
      }
      if ((iVar3 == *(int *)(in_ECX + 0x168)) ||
         (*(float *)(in_ECX + 0x160) < *(float *)(iVar3 + 8))) break;
      uVar1 = *(undefined4 *)(iVar3 + 0x10);
      piVar2 = *(int **)(iVar3 + 0xc);
      FUN_00576073(local_8,iVar3);
      (**(code **)(*piVar2 + 0x98))(uVar1,0);
    }
  }
  return;
}


