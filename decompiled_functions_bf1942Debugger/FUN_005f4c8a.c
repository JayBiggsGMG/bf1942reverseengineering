/*
 * Program: BF1942_r.exe
 * Function: FUN_005f4c8a
 * Entry: 005f4c8a
 * Naming: address-based
 */


undefined4 FUN_005f4c8a(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_005f4c18(&local_8,param_1);
  if (local_8 == *(int *)(in_ECX + 0x10)) {
    uVar1 = FUN_005f48d9(param_1);
  }
  else {
    uVar1 = *(undefined4 *)(local_8 + 0x28);
  }
  return uVar1;
}


