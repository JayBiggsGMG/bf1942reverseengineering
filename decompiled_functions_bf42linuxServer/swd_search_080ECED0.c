// Original: swd_search
// Cleaned: swd::search
// Address: 0x080ECED0


void swd_search(int param_1,uint param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint local_30;
  char local_25;
  char *local_14;
  
  local_30 = *(uint *)(param_1 + 0x1c);
  iVar2 = param_1 + *(int *)(param_1 + 0x44);
  pcVar1 = (char *)(iVar2 + 0x5c);
  local_25 = pcVar1[local_30 - 1];
  do {
    if (param_3 == 0) {
      return;
    }
    param_3 = param_3 + -1;
    pcVar3 = (char *)(param_1 + 0x5c + param_2);
    if ((((pcVar3[local_30 - 1] == local_25) && (pcVar3[local_30] == pcVar1[local_30])) &&
        (*pcVar3 == *pcVar1)) && (pcVar3[1] == *(char *)(iVar2 + 0x5d))) {
      pcVar3 = pcVar3 + 2;
      local_14 = (char *)(iVar2 + 0x5e);
      do {
        local_14 = local_14 + 1;
        if ((char *)(*(uint *)(param_1 + 0x24) + 0x5c + iVar2) <= local_14) break;
        pcVar3 = pcVar3 + 1;
      } while (*local_14 == *pcVar3);
      uVar4 = (int)local_14 - (int)pcVar1;
      if (local_30 < uVar4) {
        *(uint *)(param_1 + 0x1c) = uVar4;
        *(uint *)(param_1 + 0x30) = param_2;
        if (uVar4 == *(uint *)(param_1 + 0x24)) {
          return;
        }
        if (*(uint *)(param_1 + 0x10) <= uVar4) {
          return;
        }
        if (*(ushort *)(param_1 + 0x1605a + param_2 * 2) < uVar4) {
          return;
        }
        local_25 = pcVar1[uVar4 - 1];
        local_30 = uVar4;
      }
    }
    param_2 = (uint)*(ushort *)(param_1 + 0xd05c + param_2 * 2);
  } while( true );
}

