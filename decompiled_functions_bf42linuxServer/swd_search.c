// Original: swd_search
// Cleaned: swd::search
// Address: 0x080E7050


void swd_search(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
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
    pcVar4 = (char *)(param_1 + 0x5c + param_2);
    if ((((pcVar4[local_30 - 1] == local_25) && (pcVar4[local_30] == pcVar1[local_30])) &&
        (*pcVar4 == *pcVar1)) && (pcVar4[1] == *(char *)(iVar2 + 0x5d))) {
      pcVar4 = pcVar4 + 2;
      local_14 = (char *)(iVar2 + 0x5e);
      do {
        local_14 = local_14 + 1;
        if ((char *)(*(uint *)(param_1 + 0x24) + 0x5c + iVar2) <= local_14) break;
        pcVar4 = pcVar4 + 1;
      } while (*local_14 == *pcVar4);
      uVar3 = (int)local_14 - (int)pcVar1;
      if (local_30 < uVar3) {
        *(uint *)(param_1 + 0x1c) = uVar3;
        *(int *)(param_1 + 0x30) = param_2;
        if (uVar3 == *(uint *)(param_1 + 0x24)) {
          return;
        }
        if (*(uint *)(param_1 + 0x10) <= uVar3) {
          return;
        }
        if (*(uint *)(param_1 + 0x63058 + param_2 * 4) < uVar3) {
          return;
        }
        local_25 = pcVar1[uVar3 - 1];
        local_30 = uVar3;
      }
    }
    param_2 = *(int *)(param_1 + 0x2105c + param_2 * 4);
  } while( true );
}

