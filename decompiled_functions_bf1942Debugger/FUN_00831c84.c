/*
 * Program: BF1942_r.exe
 * Function: FUN_00831c84
 * Entry: 00831c84
 * Naming: address-based
 */


undefined4 FUN_00831c84(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar1 = DAT_00d34f40;
  local_8 = 0;
  local_c = FUN_00831b53();
  FUN_00831bda(local_c,param_1,param_2,param_3);
  do {
    local_14 = *param_2;
    local_10 = param_2[1];
    cVar2 = (**(code **)(*piVar1 + 0x84))(param_1,&local_14);
    if (cVar2 != '\0') {
      return 1;
    }
    FUN_00831bda(local_c,param_1,param_2,param_3);
    local_8 = local_8 + 1;
  } while (local_8 < 0x14);
  return 0;
}


