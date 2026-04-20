/*
 * Program: BF1942_r.exe
 * Function: FUN_00491957
 * Entry: 00491957
 * Naming: address-based
 */


void FUN_00491957(void)

{
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005af2db();
  if ((*(char *)(in_ECX + 6) != '\0') && (DAT_00c6aeac != (int *)0x0)) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    (**(code **)(*DAT_00c6aeac + 0x28))(&local_10,&local_1c);
    FUN_005ae3bc();
  }
  return;
}


