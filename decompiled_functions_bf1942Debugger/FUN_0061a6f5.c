/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a6f5
 * Entry: 0061a6f5
 * Naming: address-based
 */


void FUN_0061a6f5(char param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *(char *)(in_ECX + 0x24c9) = param_1;
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x24c0) = 0;
    puVar2 = (undefined4 *)(in_ECX + 0x2480);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0x200;
      puVar2 = puVar2 + 1;
    }
    *(undefined1 *)(in_ECX + 0x24c8) = *(undefined1 *)(in_ECX + 0x24c9);
  }
  else {
    FUN_0061a208();
  }
  return;
}


