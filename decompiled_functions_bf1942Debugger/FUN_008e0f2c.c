/*
 * Program: BF1942_r.exe
 * Function: FUN_008e0f2c
 * Entry: 008e0f2c
 * Naming: address-based
 */


void FUN_008e0f2c(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  FUN_008e03e7(4000);
  FUN_008df686(0);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x880) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0x3f1;
  *(undefined4 *)(in_ECX + 0x5c) = 0x4000;
  piVar3 = (int *)(in_ECX + 0x38);
  iVar2 = 8;
  do {
    iVar1 = rand();
    *piVar3 = iVar1;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_008dfcb4(0x4000);
  FUN_008e05c2();
  return;
}


