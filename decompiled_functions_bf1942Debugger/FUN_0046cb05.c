/*
 * Program: BF1942_r.exe
 * Function: FUN_0046cb05
 * Entry: 0046cb05
 * Naming: address-based
 */


float * FUN_0046cb05(void)

{
  undefined4 uVar1;
  int in_ECX;
  float *pfVar2;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    if (DAT_00c285dc != (int *)0x0) {
      (**(code **)(*DAT_00c285dc + 0x50))();
    }
    pfVar2 = (float *)(in_ECX + 0xa4);
    fVar3 = (float10)thunk_FUN_0042116c();
    *pfVar2 = (float)fVar3;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      if (DAT_00c285dc != (int *)0x0) {
        (**(code **)(*DAT_00c285dc + 0x50))();
      }
      thunk_FUN_00421134(uVar1);
    }
    pfVar2 = (float *)0x0;
  }
  return pfVar2;
}


