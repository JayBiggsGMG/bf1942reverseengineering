/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1eea
 * Entry: 006f1eea
 * Naming: address-based
 */


int FUN_006f1eea(int *param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xac)) {
    piVar2 = *(int **)(in_ECX + 0xa8);
    do {
      if ((((*param_1 == *piVar2) && (param_1[1] == piVar2[1])) && (param_1[2] == piVar2[2])) &&
         ((param_1[3] == 0 || (param_1[3] == piVar2[3])))) {
        *(char *)(*(int **)(in_ECX + 0xa8) + iVar1 * 5 + 4) = (char)param_1[4];
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar1 < *(int *)(in_ECX + 0xac));
  }
  return -1;
}


