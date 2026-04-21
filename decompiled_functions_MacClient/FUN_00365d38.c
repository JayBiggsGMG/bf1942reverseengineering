/*
 * Program: Battlefield 1942
 * Function: FUN_00365d38
 * Entry: 00365d38
 * Naming: address-based
 */


void FUN_00365d38(int param_1,undefined1 *param_2,ulonglong param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  
  FUN_00365cc8();
  pcVar3 = segment_command_0000169c.segname + param_1 + 8;
  pcVar3[0] = '\0';
  pcVar3[1] = '\0';
  pcVar3[2] = '\0';
  pcVar3[3] = '\b';
  if (param_4 != 0) {
    iVar2 = *(int *)(param_1 + 0x14);
    *(char *)(*(int *)(param_1 + 8) + iVar2) = (char)param_3;
    *(int *)(param_1 + 0x14) = iVar2 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar2 + 1) = (char)(param_3 >> 8);
    *(int *)(param_1 + 0x14) = iVar2 + 2;
    *(char *)(*(int *)(param_1 + 8) + iVar2 + 2) = (char)~param_3;
    *(int *)(param_1 + 0x14) = iVar2 + 3;
    *(char *)(*(int *)(param_1 + 8) + iVar2 + 3) = (char)(~param_3 >> 8);
    *(int *)(param_1 + 0x14) = iVar2 + 4;
  }
  if ((param_3 & 0xffffffff) != 0) {
    uVar5 = (param_3 << 0x20) >> 0x23;
    if (uVar5 != 0) {
      do {
        iVar2 = *(int *)(param_1 + 0x14);
        *(undefined1 *)(*(int *)(param_1 + 8) + iVar2) = *param_2;
        *(int *)(param_1 + 0x14) = iVar2 + 1;
        *(undefined1 *)(*(int *)(param_1 + 8) + iVar2 + 1) = param_2[1];
        *(int *)(param_1 + 0x14) = iVar2 + 2;
        *(undefined1 *)(*(int *)(param_1 + 8) + iVar2 + 2) = param_2[2];
        *(int *)(param_1 + 0x14) = iVar2 + 3;
        *(undefined1 *)(*(int *)(param_1 + 8) + iVar2 + 3) = param_2[3];
        *(int *)(param_1 + 0x14) = iVar2 + 4;
        *(undefined1 *)(*(int *)(param_1 + 8) + iVar2 + 4) = param_2[4];
        *(int *)(param_1 + 0x14) = iVar2 + 5;
        *(undefined1 *)(*(int *)(param_1 + 8) + iVar2 + 5) = param_2[5];
        *(int *)(param_1 + 0x14) = iVar2 + 6;
        *(undefined1 *)(*(int *)(param_1 + 8) + iVar2 + 6) = param_2[6];
        *(int *)(param_1 + 0x14) = iVar2 + 7;
        puVar4 = param_2 + 7;
        param_2 = param_2 + 8;
        *(undefined1 *)(*(int *)(param_1 + 8) + iVar2 + 7) = *puVar4;
        *(int *)(param_1 + 0x14) = iVar2 + 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      param_3 = param_3 & 7;
      if (param_3 == 0) {
        return;
      }
    }
    do {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      iVar2 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(*(int *)(param_1 + 8) + iVar2) = uVar1;
      *(int *)(param_1 + 0x14) = iVar2 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}


