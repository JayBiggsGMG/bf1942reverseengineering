/*
 * Program: BF1942_r.exe
 * Function: FUN_005305fe
 * Entry: 005305fe
 * Naming: address-based
 */


void FUN_005305fe(char param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x50))();
  if (param_1 == '\0') {
    local_c = DAT_00c2996c;
    local_8 = DAT_00c29968;
    puVar2 = &local_c;
  }
  else {
    puVar2 = &DAT_00c29968;
  }
  (**(code **)(*piVar1 + 0x1c))(puVar2);
  return;
}


