/*
 * Program: BF1942_r.exe
 * Function: FUN_0075a891
 * Entry: 0075a891
 * Naming: address-based
 */


void FUN_0075a891(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_14 [4];
  undefined4 *local_10;
  undefined4 *local_c;
  
  FUN_00756e73(0);
  FUN_00759e35(param_1,param_2,local_14);
  if (local_10 != local_c) {
    do {
      param_2 = *local_10;
      FUN_0051667b(&param_2);
      local_10 = local_10 + 1;
    } while (local_10 != local_c);
  }
  FUN_0075947d();
  return;
}


