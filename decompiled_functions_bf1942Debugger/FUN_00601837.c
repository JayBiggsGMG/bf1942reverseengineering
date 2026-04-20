/*
 * Program: BF1942_r.exe
 * Function: FUN_00601837
 * Entry: 00601837
 * Naming: address-based
 */


undefined4 FUN_00601837(int *param_1)

{
  int in_ECX;
  
  if (*param_1 == in_ECX) {
    if (*(int *)(in_ECX + 4) != 0) {
      return 0;
    }
    if (param_1[1] == in_ECX) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(*(int *)(in_ECX + 8) + 4) = 0;
      *param_1 = *(int *)(in_ECX + 8);
    }
  }
  else {
    if (((param_1[1] == in_ECX) || (*(int *)(in_ECX + 8) == 0)) || (*(int *)(in_ECX + 4) == 0)) {
      if (*(int *)(in_ECX + 4) == 0) {
        return 0;
      }
      if (*param_1 == 0) {
        return 0;
      }
      *(undefined4 *)(*(int *)(in_ECX + 4) + 8) = 0;
    }
    else {
      *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 8);
      param_1 = *(int **)(in_ECX + 8);
    }
    param_1[1] = *(int *)(in_ECX + 4);
  }
  return 1;
}


