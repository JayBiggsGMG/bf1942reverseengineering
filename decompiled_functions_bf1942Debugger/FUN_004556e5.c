/*
 * Program: BF1942_r.exe
 * Function: FUN_004556e5
 * Entry: 004556e5
 * Naming: address-based
 */


float * FUN_004556e5(void)

{
  undefined4 uVar1;
  byte bVar2;
  int *piVar3;
  int in_ECX;
  float *pfVar4;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar3 = (int *)thunk_FUN_00454cc1();
    pfVar4 = (float *)(in_ECX + 0xa4);
    bVar2 = (**(code **)(*piVar3 + 0x7c))();
    *pfVar4 = (float)bVar2;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      piVar3 = (int *)thunk_FUN_00454cc1();
      (**(code **)(*piVar3 + 0x78))(uVar1);
    }
    pfVar4 = (float *)0x0;
  }
  return pfVar4;
}


