/*
 * Program: BF1942_r.exe
 * Function: FUN_004c99a3
 * Entry: 004c99a3
 * Naming: address-based
 */


void FUN_004c99a3(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EDX;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  void *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  int local_8;
  
  if (*(int *)(in_EDX + 0x24) == 4) {
    iVar4 = *(int *)(in_EDX + 0x20);
    local_1c = *(undefined4 *)(iVar4 + 4);
    uVar1 = *(undefined4 *)(iVar4 + 8);
    local_10 = *(int *)(iVar4 + 0xc);
    memset(&local_28,0,0xc);
    local_28 = 0xc;
    local_24 = uVar1;
    iVar4 = FUN_004c7adc(1,&local_28);
    if (iVar4 != 0) {
      piVar2 = *(int **)(iVar4 + 0x1c);
      iVar3 = *piVar2;
      local_c = malloc(iVar3 << 2);
      if (local_c != (void *)0x0) {
        local_8 = 0;
        if (0 < iVar3) {
          do {
            iVar5 = FUN_004c9946(&local_18);
            *(int *)((int)local_c + local_8 * 4) = iVar5;
            if (iVar5 != 0) {
              local_10 = local_10 + local_18;
            }
            local_8 = local_8 + 1;
          } while (local_8 < iVar3);
        }
        local_38 = local_1c;
        local_3c = 1;
        local_30 = piVar2[1];
        local_2c = local_c;
        local_34 = iVar3;
        if (piVar2[2] == 0) {
          FUN_004c7bf3(local_14);
        }
        else {
          FUN_004caf00(*(undefined4 *)(iVar4 + 0x10),&local_3c,*(undefined4 *)(iVar4 + 0x18),
                       *(undefined4 *)(iVar4 + 0x20),0,0x14);
        }
        iVar4 = 0;
        if (0 < iVar3) {
          do {
            free(*(void **)((int)local_c + iVar4 * 4));
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar3);
        }
        free(local_c);
      }
    }
  }
  return;
}


