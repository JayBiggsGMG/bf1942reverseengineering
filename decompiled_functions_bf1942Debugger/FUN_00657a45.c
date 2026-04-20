/*
 * Program: BF1942_r.exe
 * Function: FUN_00657a45
 * Entry: 00657a45
 * Naming: address-based
 */


undefined1 * FUN_00657a45(void)

{
  undefined1 uVar1;
  int *piVar2;
  int in_ECX;
  undefined1 *puVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar2 = (int *)FUN_0064ed28();
    puVar3 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = (**(code **)(*piVar2 + 0x4c))();
    *puVar3 = uVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      piVar2 = (int *)FUN_0064ed28();
      (**(code **)(*piVar2 + 0x48))(uVar1);
    }
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


