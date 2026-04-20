/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8f5e
 * Entry: 004c8f5e
 * Naming: address-based
 */


void FUN_004c8f5e(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int in_EDX;
  char *local_24;
  char *local_20;
  char *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  char *local_10;
  undefined1 *local_c;
  int local_8;
  
  iVar4 = *(int *)(in_EDX + 0x24);
  if ((iVar4 == 2) || (iVar4 == 3)) {
    puVar1 = *(undefined4 **)(in_EDX + 0x20);
    puVar2 = *(undefined1 **)(in_EDX + 8);
    local_10 = (char *)puVar1[1];
    pcVar3 = (char *)*puVar1;
    if (iVar4 == 3) {
      local_c = (undefined1 *)puVar1[2];
    }
    else {
      local_c = &DAT_00af4230;
    }
    FUN_004ccd44(pcVar3);
    iVar4 = FUN_004cca78();
    if (iVar4 != 0) {
      iVar5 = _stricmp(local_10,(char *)(local_8 + 0x164));
      if (iVar5 == 0) {
        if (*(int *)(iVar4 + 4) != 0) {
          local_14 = local_c;
          local_1c = pcVar3;
          local_18 = puVar2;
          FUN_004caf00(*(int *)(iVar4 + 4),&local_1c,*(undefined4 *)(iVar4 + 0x2c),0,0,0xc);
        }
        FUN_004cca1b();
      }
      else {
        iVar5 = FUN_004ccc38();
        if (iVar5 != 0) {
          if (*(int *)(iVar4 + 0xc) != 0) {
            local_20 = local_10;
            local_18 = local_c;
            local_1c = (char *)0x2;
            local_24 = pcVar3;
            local_14 = puVar2;
            FUN_004caf00(*(int *)(iVar4 + 0xc),&local_24,*(undefined4 *)(iVar4 + 0x2c),0,pcVar3,0x14
                        );
          }
          if (*(int *)(iVar4 + 0x20) != 0) {
            local_10 = pcVar3;
            FUN_004caf00(*(int *)(iVar4 + 0x20),&local_10,*(undefined4 *)(iVar4 + 0x2c),0,pcVar3,4);
          }
        }
      }
    }
  }
  return;
}


