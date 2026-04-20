/*
 * Program: BF1942_r.exe
 * Function: FUN_0095a4c2
 * Entry: 0095a4c2
 * Naming: address-based
 */


void FUN_0095a4c2(void)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int in_EAX;
  int *piVar4;
  uint uVar5;
  
  iVar1 = *(int *)(in_EAX + 0xb4);
  pbVar2 = *(byte **)(iVar1 + 0x1c);
  if (pbVar2 < *(byte **)(iVar1 + 0x24)) {
    uVar5 = (uint)*pbVar2;
    *(byte **)(iVar1 + 0x1c) = pbVar2 + 1;
  }
  else {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
    if (*(int *)(in_EAX + 0x24) != 0) {
      *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + -1;
    }
  }
  else {
    *(char *)(in_EAX + 0x16c + *(uint *)(in_EAX + 0x150)) = (char)uVar5;
    uVar3 = *(uint *)(in_EAX + 0x150);
    if (uVar3 < *(uint *)(in_EAX + 4)) {
      *(char *)(uVar3 + *(int *)(in_EAX + 0x160)) = (char)uVar5;
    }
  }
  iVar1 = *(int *)(in_EAX + 0x15c);
  piVar4 = (int *)(in_EAX + 0x150);
  *piVar4 = *piVar4 + 1;
  if (*piVar4 == iVar1) {
    *piVar4 = 0;
  }
  piVar4 = (int *)(in_EAX + 0x154);
  *piVar4 = *piVar4 + 1;
  if (*piVar4 == iVar1) {
    *piVar4 = 0;
  }
  piVar4 = (int *)(in_EAX + 0x158);
  *piVar4 = *piVar4 + 1;
  if (*piVar4 == iVar1) {
    *piVar4 = 0;
  }
  return;
}


