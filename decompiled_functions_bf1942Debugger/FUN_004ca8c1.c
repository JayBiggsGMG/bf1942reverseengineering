/*
 * Program: BF1942_r.exe
 * Function: FUN_004ca8c1
 * Entry: 004ca8c1
 * Naming: address-based
 */


void FUN_004ca8c1(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_EDX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) == 3) {
    uVar1 = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 4);
    memset(&local_2c,0,0xc);
    local_2c = 1;
    local_20 = 5;
    local_28 = uVar1;
    local_1c = uVar1;
    piVar2 = (int *)FUN_004c7adc(2,&local_2c);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 1) {
        local_10 = 1;
        local_c = uVar1;
      }
      else {
        if (*piVar2 != 5) {
          return;
        }
        local_c = 0;
        local_10 = uVar1;
      }
      local_14 = 0;
      FUN_004c7bf3(local_8);
    }
  }
  return;
}


