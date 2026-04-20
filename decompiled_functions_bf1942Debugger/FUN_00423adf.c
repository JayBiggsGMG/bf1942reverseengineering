/*
 * Program: BF1942_r.exe
 * Function: FUN_00423adf
 * Entry: 00423adf
 * Naming: address-based
 */


void FUN_00423adf(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  thunk_FUN_00422f82(&local_8,&param_1);
  uVar1 = param_1;
  if (local_8 == *(int *)(in_ECX + 0x108)) {
    local_c = param_1;
    local_8 = CONCAT22(local_8._2_2_,1);
    thunk_FUN_004237bc(local_14,&local_c);
  }
  else {
    *(short *)(local_8 + 0x10) = *(short *)(local_8 + 0x10) + 1;
  }
  thunk_FUN_00422f82(&local_8,&param_1);
  if (local_8 == *(int *)(in_ECX + 0x15c)) {
    local_c = uVar1;
    local_8 = CONCAT22(local_8._2_2_,1);
    thunk_FUN_004237bc(local_14,&local_c);
  }
  else {
    *(short *)(local_8 + 0x10) = *(short *)(local_8 + 0x10) + 1;
  }
  return;
}


