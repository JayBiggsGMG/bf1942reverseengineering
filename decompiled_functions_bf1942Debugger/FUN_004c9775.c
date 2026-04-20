/*
 * Program: BF1942_r.exe
 * Function: FUN_004c9775
 * Entry: 004c9775
 * Naming: address-based
 */


void FUN_004c9775(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  int in_EDX;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_34;
  uint local_30;
  undefined4 local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) == 8) {
    iVar1 = *(int *)(in_EDX + 0x20);
    local_14 = *(uint *)(iVar1 + 0xc);
    local_c = *(uint *)(iVar1 + 8);
    uVar2 = *(uint *)(iVar1 + 4);
    uVar3 = *(uint *)(iVar1 + 0x14);
    local_10 = in_EDX;
    FUN_004cd0b7(local_c,local_14);
    memset(&local_4c,0,0x24);
    local_4c = 6;
    local_40 = 10;
    local_34 = 0xb;
    local_48 = uVar3;
    local_44 = uVar2;
    local_3c = uVar3;
    local_30 = uVar2;
    piVar4 = (int *)FUN_004c7adc(3,&local_4c);
    if (piVar4 != (int *)0x0) {
      iVar1 = *piVar4;
      if (iVar1 == 6) {
        local_c = 0;
        pcVar5 = strchr(*(char **)(*(int *)(local_10 + 0x20) + 0x18),0x40);
        if (pcVar5 != (char *)0x0) {
          local_c = 2;
        }
        pcVar5 = strchr(*(char **)(*(int *)(local_10 + 0x20) + 0x18),0x2b);
        local_18 = local_c;
        local_20 = uVar2;
        local_1c = uVar3;
        if (pcVar5 != (char *)0x0) {
          local_18 = local_c | 1;
          local_c = local_18;
        }
      }
      else {
        local_20 = uVar3;
        if (iVar1 != 10) {
          if (iVar1 != 0xb) {
            return;
          }
          if (piVar4[4] == 0) {
            return;
          }
          local_24 = piVar4[2];
          local_1c = local_c;
          local_18 = local_14;
          local_28 = 1;
          FUN_004caf00(piVar4[4],&local_28,piVar4[6],piVar4[8],0,0x14);
          return;
        }
        local_1c = local_c;
        local_18 = local_14;
      }
      local_24 = 1;
      FUN_004c7bf3(local_8);
    }
  }
  return;
}


