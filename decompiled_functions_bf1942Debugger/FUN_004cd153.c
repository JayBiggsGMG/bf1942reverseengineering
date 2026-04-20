/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd153
 * Entry: 004cd153
 * Naming: address-based
 */


undefined4 FUN_004cd153(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char *in_EDX;
  char local_cc [184];
  int local_14;
  char *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  strcpy(local_cc,in_EDX);
  local_14 = 0;
  local_10 = local_cc;
  FUN_004c76c6(&local_14);
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = local_c;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_8;
    }
    uVar1 = 1;
  }
  return uVar1;
}


