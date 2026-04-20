/*
 * Program: BF1942_r.exe
 * Function: FUN_00661953
 * Entry: 00661953
 * Naming: address-based
 */


float * FUN_00661953(void)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  float10 extraout_ST0;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar1 = (int *)FUN_0065d05f();
    fVar2 = (float10)(**(code **)(*piVar1 + 0x6c))();
    *(float *)(in_ECX + 0xa4) = (float)fVar2;
    return (float *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_0065d05f();
    (**(code **)(*piVar1 + 0x68))((float)extraout_ST0);
  }
  return (float *)0x0;
}


