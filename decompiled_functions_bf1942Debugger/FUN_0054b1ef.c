/*
 * Program: BF1942_r.exe
 * Function: FUN_0054b1ef
 * Entry: 0054b1ef
 * Naming: address-based
 */


undefined4 * FUN_0054b1ef(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_0057b9dd();
    puVar4 = (undefined4 *)(in_ECX + 0xa4);
    uVar2 = FUN_00921ea8();
    *puVar4 = uVar2;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      iVar1 = **(int **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar3 = FUN_0057b9dd();
      *(float *)(iVar3 + 0x274) = (float)iVar1;
    }
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}


