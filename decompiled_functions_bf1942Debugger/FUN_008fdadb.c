/*
 * Program: BF1942_r.exe
 * Function: FUN_008fdadb
 * Entry: 008fdadb
 * Naming: address-based
 */


undefined4 FUN_008fdadb(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  undefined1 local_24 [32];
  
  FUN_009006b7(param_2);
  (**(code **)(*in_ECX + 0x54))(param_1,local_24);
  return 1;
}


