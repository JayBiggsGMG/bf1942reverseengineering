/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b704
 * Entry: 0068b704
 * Naming: address-based
 */


undefined4 FUN_0068b704(undefined4 param_1)

{
  int in_ECX;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = thunk_FUN_0047b0c1();
  local_8 = 0;
  (**(code **)(**(int **)(in_ECX + 0x24) + 8))(param_1,local_10,0,0,0);
  thunk_FUN_004838e0();
  return 1;
}


