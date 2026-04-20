/*
 * Program: BF1942_r.exe
 * Function: FUN_0083f378
 * Entry: 0083f378
 * Naming: address-based
 */


void FUN_0083f378(int param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00838d16();
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != *(int *)(param_1 + 8)) {
    local_c = 0;
    do {
      local_10 = FUN_00921ea8();
      local_8 = FUN_00921ea8();
      FUN_0083ec13(&local_10);
      iVar1 = iVar1 + 0xc;
    } while (iVar1 != *(int *)(param_1 + 8));
  }
  return;
}


