// Original: swd_search
// Cleaned: swd::search
// Address: 0x080EF150


void swd_search(int param_1,uint param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint local_30;
  char local_25;
  char *local_14;
  
  local_30 = *(uint *)(param_1 + 0x1c);
  iVar3 = param_1 + *(int *)(param_1 + 0x154);
  uVar2 = *(uint *)(param_1 + 0x24);
  pcVar1 = (char *)(iVar3 + 0x16c);
  local_25 = pcVar1[local_30 - 1];
  do {
    if (param_3 == 0) {
      return;
    }
    param_3 = param_3 + -1;
    pcVar4 = (char *)(param_1 + 0x16c + param_2);
    if ((((pcVar4[local_30 - 1] == local_25) && (pcVar4[local_30] == pcVar1[local_30])) &&
        (*pcVar4 == *pcVar1)) && (pcVar4[1] == *(char *)(iVar3 + 0x16d))) {
      pcVar4 = pcVar4 + 2;
      local_14 = (char *)(iVar3 + 0x16e);
      do {
        local_14 = local_14 + 1;
        if ((char *)(uVar2 + 0x16c + iVar3) <= local_14) break;
        pcVar4 = pcVar4 + 1;
      } while (*local_14 == *pcVar4);
      uVar5 = (int)local_14 - (int)pcVar1;
      if ((uVar5 < 0x22) && (*(int *)(param_1 + 0xbc + uVar5 * 4) == 0)) {
        *(uint *)(param_1 + 0xbc + uVar5 * 4) = param_2 + 1;
      }
      if (local_30 < uVar5) {
        *(uint *)(param_1 + 0x1c) = uVar5;
        *(uint *)(param_1 + 0xb8) = param_2;
        if (uVar5 == uVar2) {
          return;
        }
        if (*(uint *)(param_1 + 0x10) <= uVar5) {
          return;
        }
        if (*(ushort *)(param_1 + 0x2e16a + param_2 * 2) < uVar5) {
          return;
        }
        local_25 = pcVar1[uVar5 - 1];
        local_30 = uVar5;
      }
    }
    param_2 = (uint)*(ushort *)(param_1 + 0x1516c + param_2 * 2);
  } while( true );
}

