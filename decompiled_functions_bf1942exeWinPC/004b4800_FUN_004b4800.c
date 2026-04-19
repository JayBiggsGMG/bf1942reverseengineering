// Function: FUN_004b4800
// Address: 004b4800


undefined4 __thiscall FUN_004b4800(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if ((*(char *)(param_1 + 0xc) != '\0') && (*(char *)(param_2 + 0xc) != '\0')) {
    return 0;
  }
  if (*(char *)(param_1 + 0xc) == '\0') {
    if (*(char *)(param_2 + 0xc) != '\0') {
      *(undefined1 *)(param_1 + 0xc) = 1;
      *(uint *)(param_1 + 0x10) = (uint)(*(char *)(param_2 + 0xe) == '\0');
      puVar8 = (undefined4 *)(param_1 + 0x14);
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      *(undefined1 *)puVar8 = 0;
      bVar2 = *(byte *)(param_2 + 0x15);
      puVar8 = (undefined4 *)(param_2 + 0x16);
      puVar9 = (undefined4 *)(param_1 + 0x14);
      for (uVar4 = (uint)(bVar2 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar4 = bVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      *(uint *)(param_1 + 0x58) = (uint)*(byte *)(param_2 + 0x14);
      uVar3 = 0xffffffff;
      if (*(char *)(param_2 + 0xd) == '\0') {
        uVar3 = *(undefined4 *)(param_2 + 0x10);
      }
      *(undefined4 *)(param_1 + 0x5c) = uVar3;
      *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0xd);
      *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)(param_2 + 0xf);
      uVar4 = (uint)*(byte *)(param_2 + 0x15);
      goto LAB_004b48cf;
    }
  }
  else {
    pcVar6 = (char *)(param_1 + 0x14);
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    bVar2 = *(byte *)(param_2 + 0x15);
    if (pcVar6 + ((uint)bVar2 - (param_1 + 0x15)) < (char *)0x41) {
      pcVar7 = (char *)(param_2 + 0x16);
      pcVar6 = pcVar6 + param_1 + (0x14 - (param_1 + 0x15));
      for (uVar4 = (uint)(bVar2 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = bVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      }
      uVar4 = *(int *)(param_1 + 100) + (uint)*(byte *)(param_2 + 0x15);
LAB_004b48cf:
      *(uint *)(param_1 + 100) = uVar4;
      if (uVar4 == *(uint *)(param_1 + 0x58)) {
        *(undefined1 *)(param_1 + 0xc) = 0;
        if (param_3 != -1) {
          *(int *)(param_1 + 0x5c) = param_3;
        }
        (**(code **)(*DAT_0095f8d4 + 0x124))(param_1 + 0x10);
      }
      return 1;
    }
  }
  return 0;
}


