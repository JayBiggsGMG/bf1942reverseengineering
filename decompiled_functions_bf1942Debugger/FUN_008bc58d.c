/*
 * Program: BF1942_r.exe
 * Function: FUN_008bc58d
 * Entry: 008bc58d
 * Naming: address-based
 */


void FUN_008bc58d(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = *(undefined4 *)(in_ECX + 0x178);
  uStack_c = *(undefined4 *)(in_ECX + 0x17c);
  uStack_8 = *(undefined4 *)(in_ECX + 0x180);
  FUN_008c7944(param_1,&local_10,param_2);
  thunk_FUN_0046e299(in_ECX + 0x188);
  return;
}


