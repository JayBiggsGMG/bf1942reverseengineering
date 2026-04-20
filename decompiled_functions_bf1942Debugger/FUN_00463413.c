/*
 * Program: BF1942_r.exe
 * Function: FUN_00463413
 * Entry: 00463413
 * Naming: address-based
 */


float * FUN_00463413(void)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    fVar2 = (float10)thunk_FUN_00471852();
    *(float *)(in_ECX + 0xa4) = (float)fVar2;
    return (float *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_00471837(uVar1);
  }
  return (float *)0x0;
}


