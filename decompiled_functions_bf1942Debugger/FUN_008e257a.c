/*
 * Program: BF1942_r.exe
 * Function: FUN_008e257a
 * Entry: 008e257a
 * Naming: address-based
 */


void FUN_008e257a(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = *(undefined4 *)(in_ECX + 0xe4);
  uStack_c = *(undefined4 *)(in_ECX + 0xe8);
  uStack_8 = *(undefined4 *)(in_ECX + 0xec);
  FUN_008c7944(param_1,&local_10,param_2);
  thunk_FUN_0046e299(in_ECX + 0xf4);
  return;
}


