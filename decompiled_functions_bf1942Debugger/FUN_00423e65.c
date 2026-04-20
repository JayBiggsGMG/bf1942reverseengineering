/*
 * Program: BF1942_r.exe
 * Function: FUN_00423e65
 * Entry: 00423e65
 * Naming: address-based
 */


void FUN_00423e65(undefined4 param_1,undefined2 param_2)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  thunk_FUN_00422f82(&local_8,&param_1);
  if (local_8 == *(int *)(in_ECX + 0x168)) {
    local_c = param_1;
    local_8 = CONCAT22(local_8._2_2_,param_2);
    thunk_FUN_004237bc(local_14,&local_c);
  }
  else {
    *(undefined2 *)(local_8 + 0x10) = param_2;
  }
  return;
}


