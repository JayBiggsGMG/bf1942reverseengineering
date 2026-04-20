/*
 * Program: BF1942_r.exe
 * Function: FUN_00617810
 * Entry: 00617810
 * Naming: address-based
 */


void FUN_00617810(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0x4876e800;
  *(undefined4 *)(in_ECX + 0x14) = 0x17;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  piVar2 = (int *)(in_ECX + 0x40);
  iVar1 = 0x100;
  do {
    if (*piVar2 != 0) {
      FUN_00617810();
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


