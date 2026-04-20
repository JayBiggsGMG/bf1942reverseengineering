/*
 * Program: BF1942_r.exe
 * Function: FUN_008a1613
 * Entry: 008a1613
 * Naming: address-based
 */


void FUN_008a1613(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  FUN_008365ed(param_3);
  FUN_008365ed(param_2);
  (**(code **)(*in_ECX + 0x30))(param_1,local_1c,local_10);
  return;
}


