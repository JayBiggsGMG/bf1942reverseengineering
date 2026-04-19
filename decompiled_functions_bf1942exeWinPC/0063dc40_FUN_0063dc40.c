// Function: FUN_0063dc40
// Address: 0063dc40


int __thiscall FUN_0063dc40(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xac)) {
    piVar2 = *(int **)(param_1 + 0xa8);
    do {
      if ((((*param_2 == *piVar2) && (param_2[1] == piVar2[1])) && (param_2[2] == piVar2[2])) &&
         ((param_2[3] == 0 || (param_2[3] == piVar2[3])))) {
        *(char *)(*(int **)(param_1 + 0xa8) + iVar1 * 5 + 4) = (char)param_2[4];
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar1 < *(int *)(param_1 + 0xac));
  }
  return -1;
}


