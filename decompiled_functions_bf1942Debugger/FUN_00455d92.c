/*
 * Program: BF1942_r.exe
 * Function: FUN_00455d92
 * Entry: 00455d92
 * Naming: address-based
 */


float * FUN_00455d92(void)

{
  float fVar1;
  byte bVar2;
  int *piVar3;
  int in_ECX;
  float *pfVar4;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar3 = (int *)thunk_FUN_00454cc1();
    pfVar4 = (float *)(in_ECX + 0xa4);
    bVar2 = (**(code **)(*piVar3 + 0x88))();
    *pfVar4 = (float)bVar2;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      fVar1 = **(float **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      piVar3 = (int *)thunk_FUN_00454cc1();
      (**(code **)(*piVar3 + 0x84))(fVar1 != 0.0);
    }
    pfVar4 = (float *)0x0;
  }
  return pfVar4;
}


