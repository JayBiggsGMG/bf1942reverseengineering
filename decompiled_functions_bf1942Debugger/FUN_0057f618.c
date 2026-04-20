/*
 * Program: BF1942_r.exe
 * Function: FUN_0057f618
 * Entry: 0057f618
 * Naming: address-based
 */


void FUN_0057f618(void)

{
  int *in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005acfbf();
  local_8 = (**(code **)(*in_ECX + 8))(0xc367);
  FUN_0050f62e(in_ECX[0x52],&local_8);
  local_8 = (**(code **)(*in_ECX + 8))(0xc4c5);
  local_c = 0;
  FUN_00570b98(local_14,&local_c);
  return;
}


