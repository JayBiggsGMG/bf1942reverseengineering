/*
 * Program: BF1942_r.exe
 * Function: FUN_006538aa
 * Entry: 006538aa
 * Naming: address-based
 */


float * FUN_006538aa(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  float *pfVar3;
  float10 fVar4;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar2 = (int *)FUN_0064f36a();
    pfVar3 = (float *)(in_ECX + 0xa4);
    fVar4 = (float10)(**(code **)(*piVar2 + 0x98))();
    *pfVar3 = (float)fVar4;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      piVar2 = (int *)FUN_0064f36a();
      (**(code **)(*piVar2 + 0x94))(uVar1);
    }
    pfVar3 = (float *)0x0;
  }
  return pfVar3;
}


