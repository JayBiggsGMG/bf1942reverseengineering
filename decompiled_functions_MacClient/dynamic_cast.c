/*
 * Program: Battlefield 1942
 * Function: ___dynamic_cast
 * Entry: 007a5088
 * Naming: semantic
 */


int ___dynamic_cast(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  char local_20;
  char local_1f;
  char local_1e;
  int local_1c;
  char local_18;
  char local_17;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  
  iVar1 = *(int *)(*param_1 + -4);
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_24 = 0;
    local_20 = '\0';
    local_1f = '\0';
    local_1e = '\0';
    local_1c = 0;
    local_18 = '\0';
    local_17 = '\0';
    local_14 = 0;
    local_10 = 0;
    local_f = 1;
    local_30 = param_1;
    local_2c = param_2;
    local_28 = param_3;
    FUN_007a516c((int)param_1 + *(int *)(*param_1 + -8),iVar1,&local_30);
    if ((((local_1c == 0) || (local_18 == '\0')) || (local_17 != '\0')) &&
       (((local_24 == 0 || (local_20 == '\0')) ||
        ((local_1e == '\0' || (local_1c = local_24, local_1f != '\0')))))) {
      local_1c = 0;
    }
  }
  return local_1c;
}


