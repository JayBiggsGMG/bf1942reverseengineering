/*
 * Program: BF1942_r.exe
 * Function: FUN_004c98bb
 * Entry: 004c98bb
 * Naming: address-based
 */


void FUN_004c98bb(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_EDX;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) == 3) {
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 4);
    memset(&local_34,0,0x18);
    local_34 = 10;
    local_28 = 0xb;
    local_30 = uVar1;
    local_24 = uVar1;
    piVar2 = (int *)FUN_004c7adc(2,&local_34);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 10) {
        local_18 = 0;
        local_14 = uVar1;
      }
      else {
        if (*piVar2 != 0xb) {
          return;
        }
        local_1c = 1;
        local_14 = 0;
        local_18 = uVar1;
      }
      local_c = 0;
      local_10 = 0;
      FUN_004c7bf3(local_8);
    }
  }
  return;
}


