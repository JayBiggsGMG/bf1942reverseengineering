/*
 * Program: BF1942_r.exe
 * Function: FUN_008e25c0
 * Entry: 008e25c0
 * Naming: address-based
 */


undefined1 FUN_008e25c0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int in_ECX;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = *(undefined4 *)(in_ECX + 0xe4);
  uStack_c = *(undefined4 *)(in_ECX + 0xe8);
  uStack_8 = *(undefined4 *)(in_ECX + 0xec);
  uVar1 = FUN_008c826f(&local_10,param_1,param_2);
  thunk_FUN_0046e299(in_ECX + 0xf4);
  return uVar1;
}


