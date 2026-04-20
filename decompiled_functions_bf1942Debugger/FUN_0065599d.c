/*
 * Program: BF1942_r.exe
 * Function: FUN_0065599d
 * Entry: 0065599d
 * Naming: address-based
 */


float * FUN_0065599d(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  float *pfVar3;
  float10 fVar4;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar2 = (int *)FUN_0064f41c();
    pfVar3 = (float *)(in_ECX + 0xa4);
    fVar4 = (float10)(**(code **)(*piVar2 + 0x40))();
    *pfVar3 = (float)fVar4;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      piVar2 = (int *)FUN_0064f41c();
      (**(code **)(*piVar2 + 0x3c))(uVar1);
    }
    pfVar3 = (float *)0x0;
  }
  return pfVar3;
}


