/*
 * Program: BF1942_r.exe
 * Function: FUN_004c354d
 * Entry: 004c354d
 * Naming: address-based
 */


void FUN_004c354d(void)

{
  int in_EAX;
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(in_EAX + 0x8c);
  iVar2 = 0x11e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(in_EAX + 0x980);
  iVar2 = 0x1e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(in_EAX + 0xa74);
  iVar2 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_EAX + 0x16a4) = 0;
  *(undefined4 *)(in_EAX + 0x16a0) = 0;
  *(undefined4 *)(in_EAX + 0x16a8) = 0;
  *(undefined4 *)(in_EAX + 0x1698) = 0;
  *(undefined2 *)(in_EAX + 0x48c) = 1;
  return;
}


