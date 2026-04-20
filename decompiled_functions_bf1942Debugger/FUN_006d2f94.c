/*
 * Program: BF1942_r.exe
 * Function: FUN_006d2f94
 * Entry: 006d2f94
 * Naming: address-based
 */


void FUN_006d2f94(int param_1,uint param_2)

{
  void *in_ECX;
  void *pvVar1;
  void *in_EDX;
  uint uVar2;
  uint uVar3;
  size_t _Size;
  int iVar4;
  int local_14;
  uint local_c;
  uint local_8;
  
  _Size = param_1 * param_2;
  memcpy(in_EDX,in_ECX,_Size);
  uVar3 = param_2 - 1;
  param_2 = 1;
  if (1 < uVar3) {
    do {
      uVar2 = 1;
      if (1 < param_1 - 1U) {
        do {
          if (*(char *)((int)in_ECX + uVar2 + param_2 * param_1) == '\0') {
            local_c = 0;
            local_8 = 0;
            iVar4 = param_2 - 1;
            if (iVar4 <= (int)(param_2 + 1)) {
              pvVar1 = (void *)(iVar4 * param_1 + (int)in_ECX);
              local_14 = ((param_2 + 1) - iVar4) + 1;
              do {
                for (iVar4 = uVar2 - 1; iVar4 <= (int)(uVar2 + 1); iVar4 = iVar4 + 1) {
                  if (*(byte *)((int)pvVar1 + iVar4) != 0) {
                    local_8 = local_8 + 1;
                  }
                  local_c = local_c + *(byte *)((int)pvVar1 + iVar4);
                }
                pvVar1 = (void *)((int)pvVar1 + param_1);
                local_14 = local_14 + -1;
              } while (local_14 != 0);
              if (local_8 != 0) {
                *(char *)(param_2 * param_1 + uVar2 + (int)in_EDX) = (char)(local_c / local_8);
              }
            }
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_1 - 1U);
      }
      param_2 = param_2 + 1;
    } while (param_2 < uVar3);
  }
  memcpy(in_ECX,in_EDX,_Size);
  return;
}


