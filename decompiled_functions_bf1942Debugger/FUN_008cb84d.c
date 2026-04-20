/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb84d
 * Entry: 008cb84d
 * Naming: address-based
 */


undefined4 FUN_008cb84d(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    if (*(char *)(in_ECX + 8) == '\0') {
      FUN_008cb66e(param_1,param_2);
    }
    else {
      FUN_008cb657(param_1,param_2);
    }
  }
  else {
    FUN_008cb685(param_1,param_2,*(int *)(in_ECX + 4),*(undefined1 *)(in_ECX + 8));
  }
  return 1;
}


