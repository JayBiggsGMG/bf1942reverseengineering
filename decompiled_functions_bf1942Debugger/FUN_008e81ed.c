/*
 * Program: BF1942_r.exe
 * Function: FUN_008e81ed
 * Entry: 008e81ed
 * Naming: address-based
 */


undefined4 FUN_008e81ed(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_8;
  
  iVar1 = thunk_FUN_00494e6c(0x20);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_008e7fcd(*(undefined4 *)(in_ECX + 0x60),param_1,1);
  }
  FUN_008e80e4(&local_8);
  *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 1;
  if (*(int *)(in_ECX + 0x68) != 0) {
    FUN_008e81ed(param_1);
  }
  return 1;
}


