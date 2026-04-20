/*
 * Program: BF1942_r.exe
 * Function: FUN_007cf82b
 * Entry: 007cf82b
 * Naming: address-based
 */


double * FUN_007cf82b(void)

{
  int iVar1;
  int in_ECX;
  double *pdVar2;
  float10 fVar3;
  undefined8 local_c;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0080d715();
    pdVar2 = (double *)(in_ECX + 0xa8);
    fVar3 = (float10)(**(code **)(*(int *)(iVar1 + 4) + 0x58))();
    *pdVar2 = (double)fVar3;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      local_c = **(undefined8 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar1 = FUN_0080d715();
      (**(code **)(*(int *)(iVar1 + 4) + 0x54))(&local_c);
    }
    pdVar2 = (double *)0x0;
  }
  return pdVar2;
}


