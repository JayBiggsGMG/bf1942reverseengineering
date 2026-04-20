/*
 * Program: BF1942_r.exe
 * Function: FUN_004ca41c
 * Entry: 004ca41c
 * Naming: address-based
 */


void FUN_004ca41c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_ECX;
  int in_EDX;
  undefined1 local_58 [28];
  undefined1 local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_c;
  void *local_8;
  
  if (2 < *(int *)(in_EDX + 0x24)) {
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 4);
    local_8 = (void *)FUN_004c8761(*(int *)(in_EDX + 0x24) + -3);
    if (local_8 != (void *)0x0) {
      memset(local_3c,0,0x1c);
      FUN_004c88af();
      iVar2 = FUN_004ccb5a(local_58);
      if (iVar2 == 0) {
        FUN_004ccb8c(local_3c);
        iVar2 = FUN_004cca78();
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x18) != 0)) {
          local_c = local_3c;
          local_10 = uVar1;
          FUN_004caf00(*(int *)(iVar2 + 0x18),&local_10,*(undefined4 *)(iVar2 + 0x2c),0,uVar1,8);
        }
      }
      memset(&local_20,0,0xc);
      local_20 = 5;
      local_1c = uVar1;
      iVar2 = FUN_004c7adc(1,&local_20);
      if (iVar2 != 0) {
        local_c = local_3c;
        local_14 = 1;
        local_10 = uVar1;
        FUN_004c7bf3(in_ECX);
      }
      free(local_8);
    }
  }
  return;
}


