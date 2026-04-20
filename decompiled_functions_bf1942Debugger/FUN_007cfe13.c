/*
 * Program: BF1942_r.exe
 * Function: FUN_007cfe13
 * Entry: 007cfe13
 * Naming: address-based
 */


undefined8 * FUN_007cfe13(void)

{
  double dVar1;
  int iVar2;
  undefined8 *puVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0080d715();
    puVar3 = (undefined8 *)(in_ECX + 0xa8);
    *puVar3 = *(undefined8 *)(iVar2 + 0x38);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      dVar1 = **(double **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar2 = FUN_0080d715();
      if (dVar1 < 0.0) {
        dVar1 = -dVar1;
      }
      *(double *)(iVar2 + 0x38) = dVar1;
    }
    puVar3 = (undefined8 *)0x0;
  }
  return puVar3;
}


