/*
 * Program: BF1942_r.exe
 * Function: FUN_004d851d
 * Entry: 004d851d
 * Naming: address-based
 */


void FUN_004d851d(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  
  FUN_004d6c17(&local_8,&param_1);
  if (local_8 == *(int *)(in_ECX + 0x4c)) {
    local_14 = FUN_004d6035();
    local_10 = 0;
    FUN_004d6d26(local_14,&stack0x00000008);
    FUN_004d7863(local_18);
    uVar1 = FUN_004d7cb9(local_38,param_1);
    FUN_004d7994(uVar1);
    FUN_004d81b4(local_c,local_28);
    FUN_004d6d55();
    FUN_004d6d55();
    FUN_004d6d55();
  }
  else {
    FUN_004d6d26(*(undefined4 *)(local_8 + 0x14),&stack0x00000008);
  }
  return;
}


