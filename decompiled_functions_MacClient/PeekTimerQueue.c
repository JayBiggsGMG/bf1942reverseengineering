/*
 * Program: Battlefield 1942
 * Function: PeekTimerQueue
 * Entry: 00029ea8
 * Naming: semantic
 */


/* PeekTimerQueue(tagMSG*, unsigned int) */

undefined8 PeekTimerQueue(tagMSG *param_1,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar4;
  undefined8 uVar3;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  
  uVar4 = _GetTickCount();
  lVar8 = 2;
  pcVar2 = &_gTimerQueue;
  uVar7 = 0;
  iVar6 = -1;
  iVar5 = 0;
  do {
    if (((*pcVar2 != '\0') && (*(uint *)(pcVar2 + 4) <= uVar4)) &&
       (uVar1 = uVar4 - *(uint *)(pcVar2 + 4), uVar7 < uVar1)) {
      iVar6 = iVar5;
      uVar7 = uVar1;
    }
    if (((pcVar2[0x18] != '\0') && (*(uint *)(pcVar2 + 0x1c) <= uVar4)) &&
       (uVar1 = uVar4 - *(uint *)(pcVar2 + 0x1c), uVar7 < uVar1)) {
      iVar6 = iVar5 + 1;
      uVar7 = uVar1;
    }
    if (((pcVar2[0x30] != '\0') && (*(uint *)(pcVar2 + 0x34) <= uVar4)) &&
       (uVar1 = uVar4 - *(uint *)(pcVar2 + 0x34), uVar7 < uVar1)) {
      iVar6 = iVar5 + 2;
      uVar7 = uVar1;
    }
    if (((pcVar2[0x48] != '\0') && (*(uint *)(pcVar2 + 0x4c) <= uVar4)) &&
       (uVar1 = uVar4 - *(uint *)(pcVar2 + 0x4c), uVar7 < uVar1)) {
      iVar6 = iVar5 + 3;
      uVar7 = uVar1;
    }
    if (((pcVar2[0x60] != '\0') && (*(uint *)(pcVar2 + 100) <= uVar4)) &&
       (uVar1 = uVar4 - *(uint *)(pcVar2 + 100), uVar7 < uVar1)) {
      iVar6 = iVar5 + 4;
      uVar7 = uVar1;
    }
    pcVar2 = pcVar2 + 0x78;
    iVar5 = iVar5 + 5;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  if (iVar6 < 0) {
    uVar3 = 0;
  }
  else {
    iVar5 = iVar6 * 0x18;
    *(undefined4 *)param_1 = *(undefined4 *)(iVar5 + 0x97f254);
    *(undefined4 *)(param_1 + 4) = 0x113;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar5 + 0x97f24c);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar5 + 0x97f250);
    *(undefined4 *)(param_1 + 0x10) = (&DAT_0097f244)[iVar6 * 6];
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (param_2 == 1) {
      (&DAT_0097f244)[iVar6 * 6] = uVar4 + *(int *)(iVar5 + 0x97f248);
    }
    uVar3 = 1;
  }
  return uVar3;
}


