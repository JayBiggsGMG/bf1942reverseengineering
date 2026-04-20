/*
 * Program: BF1942_r.exe
 * Function: FUN_00962c8a
 * Entry: 00962c8a
 * Naming: address-based
 */


void FUN_00962c8a(void)

{
  int iVar1;
  byte *pbVar2;
  int in_EAX;
  uint uVar3;
  
  iVar1 = *(int *)(in_EAX + 0x2c);
  pbVar2 = *(byte **)(iVar1 + 0x1c);
  if (pbVar2 < *(byte **)(iVar1 + 0x24)) {
    uVar3 = (uint)*pbVar2;
    *(byte **)(iVar1 + 0x1c) = pbVar2 + 1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if ((int)uVar3 < 0) {
    if (*(int *)(in_EAX + 0x24) != 0) {
      *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + -1;
    }
  }
  else {
    *(char *)(in_EAX + 0x5c + *(int *)(in_EAX + 0x40)) = (char)uVar3;
    if (*(uint *)(in_EAX + 0x40) < *(uint *)(in_EAX + 4)) {
      *(char *)(*(uint *)(in_EAX + 0x40) + *(int *)(in_EAX + 0x50)) = (char)uVar3;
    }
  }
  *(int *)(in_EAX + 0x40) = *(int *)(in_EAX + 0x40) + 1;
  iVar1 = *(int *)(in_EAX + 0x4c);
  if (*(int *)(in_EAX + 0x40) == iVar1) {
    *(undefined4 *)(in_EAX + 0x40) = 0;
  }
  *(int *)(in_EAX + 0x44) = *(int *)(in_EAX + 0x44) + 1;
  if (*(int *)(in_EAX + 0x44) == iVar1) {
    *(undefined4 *)(in_EAX + 0x44) = 0;
  }
  *(int *)(in_EAX + 0x48) = *(int *)(in_EAX + 0x48) + 1;
  if (*(int *)(in_EAX + 0x48) == iVar1) {
    *(undefined4 *)(in_EAX + 0x48) = 0;
  }
  return;
}


