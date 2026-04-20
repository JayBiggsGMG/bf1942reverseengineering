/*
 * Program: BF1942_r.exe
 * Function: FUN_0053e19f
 * Entry: 0053e19f
 * Naming: address-based
 */


undefined1 * FUN_0053e19f(void)

{
  undefined1 uVar1;
  int *piVar2;
  int in_ECX;
  undefined1 *puVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar2 = (int *)FUN_0057b9dd();
    puVar3 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = (**(code **)(*piVar2 + 0x88))();
    *puVar3 = uVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      piVar2 = (int *)FUN_0057b9dd();
      (**(code **)(*piVar2 + 0x84))(uVar1);
    }
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


