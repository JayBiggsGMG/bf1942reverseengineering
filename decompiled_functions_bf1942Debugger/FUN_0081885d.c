/*
 * Program: BF1942_r.exe
 * Function: FUN_0081885d
 * Entry: 0081885d
 * Naming: address-based
 */


void FUN_0081885d(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)(**(code **)(*DAT_00d34a3c + 0x18))(param_2);
  if (piVar2 == (int *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))();
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    cVar1 = (**(code **)(*piVar2 + 8))(&local_1c);
    if (cVar1 != '\0') {
      local_10 = local_1c;
      local_c = local_18;
      local_8 = local_14;
    }
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = local_8;
  }
  return;
}


