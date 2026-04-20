/*
 * Program: BF1942_r.exe
 * Function: FUN_0087eee6
 * Entry: 0087eee6
 * Naming: address-based
 */


float10 FUN_0087eee6(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined1 local_14 [12];
  float local_8;
  
  if (*(char *)(in_ECX + 6) == '\0') {
    local_8 = *(float *)(in_ECX + 8) * *(float *)(in_ECX + 8);
    iVar1 = 0;
    if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
      iVar1 = **(int **)(in_ECX + 0x14);
    }
    thunk_FUN_0046e4f4(local_14,iVar1 + 8);
    fVar2 = (float10)thunk_FUN_00428c37();
    if (fVar2 < (float10)local_8) {
      iVar1 = 0;
      if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
        iVar1 = **(int **)(in_ECX + 0x14);
      }
      FUN_0050f691(*(undefined4 *)(in_ECX + 0x14),iVar1 + 8);
      FUN_0087ea94();
      *(undefined1 *)(in_ECX + 4) = 1;
    }
    fVar2 = (float10)1.0;
  }
  else {
    fVar2 = (float10)0.0;
  }
  return fVar2;
}


