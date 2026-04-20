/*
 * Program: BF1942_r.exe
 * Function: FUN_004c9669
 * Entry: 004c9669
 * Naming: address-based
 */


void FUN_004c9669(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_ECX;
  int in_EDX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if (1 < *(int *)(in_EDX + 0x24)) {
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 4);
    memset(&local_1c,0,0xc);
    local_1c = 2;
    local_18 = uVar1;
    iVar2 = FUN_004c7adc(1,&local_1c);
    local_c = uVar1;
    if (iVar2 == 0) {
      iVar2 = FUN_004cca78();
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
        local_8 = &DAT_00af4230;
        FUN_004caf00(*(int *)(iVar2 + 0x14),&local_c,*(undefined4 *)(iVar2 + 0x2c),0,uVar1,8);
      }
    }
    else {
      local_10 = 1;
      local_8 = &DAT_00af4230;
      FUN_004c7bf3(in_ECX);
    }
  }
  return;
}


