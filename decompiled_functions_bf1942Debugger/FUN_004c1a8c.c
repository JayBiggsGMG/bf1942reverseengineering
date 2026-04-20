/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1a8c
 * Entry: 004c1a8c
 * Naming: address-based
 */


undefined4 FUN_004c1a8c(char *param_1)

{
  int iVar1;
  uint uVar2;
  char *local_c [2];
  
  local_c[0] = "queryid";
  local_c[1] = "final";
  uVar2 = 0;
  do {
    iVar1 = strcmp(param_1,local_c[uVar2]);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  return 1;
}


