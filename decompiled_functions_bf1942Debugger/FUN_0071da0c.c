/*
 * Program: BF1942_r.exe
 * Function: FUN_0071da0c
 * Entry: 0071da0c
 * Naming: address-based
 */


void FUN_0071da0c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int in_ECX;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  do {
    uVar4 = FUN_0071aa7e();
    if (uVar4 <= local_c) {
      return;
    }
    piVar1 = (int *)(*(int *)(param_1 + 4) + local_c * 8);
    pcVar5 = (char *)(*(int *)(in_ECX + 0x38) + *piVar1);
    if (*pcVar5 == '\0') {
      *pcVar5 = '\x01';
      iVar2 = *piVar1;
      iVar3 = *(int *)(in_ECX + 0x18);
      local_14 = FUN_0050cb7f();
      local_8 = 0;
      iVar6 = FUN_0050cb7f();
      if (iVar6 != 0) {
        do {
          if (local_8 != piVar1[1]) {
            iVar6 = *(int *)(iVar2 * 0x10 + iVar3 + 4);
            FUN_0071a98c(*(undefined4 *)(iVar6 + local_8 * 4),
                         *(undefined4 *)(iVar6 + ((local_8 + 1) % local_14) * 4));
            FUN_0071c86c(&local_18,local_2c);
            if (local_18 != *(int *)(in_ECX + 4)) {
              local_24 = *(undefined4 *)(local_18 + 0xc);
              local_20 = *(undefined4 *)(local_18 + 0x10);
              local_10 = *(int *)(local_18 + 0x14);
              FUN_0071b85a(local_1c,local_18);
              FUN_0071d2b5(local_34,&local_24);
              FUN_0071d2b5(local_3c,&local_20);
              FUN_0071da0c(local_10,param_2);
              if (local_10 != 0) {
                FUN_0071d7c9();
                thunk_FUN_00494f3a(local_10);
              }
            }
          }
          local_8 = local_8 + 1;
          uVar4 = FUN_0050cb7f();
        } while (local_8 < uVar4);
      }
    }
    local_c = local_c + 1;
  } while ((int)local_c < 2);
  return;
}


