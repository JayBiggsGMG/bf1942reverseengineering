// Function: FUN_00830620
// Address: 00830620


void FUN_00830620(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = param_1[1];
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)*param_1;
    do {
      if (*piVar3 == *param_2) goto LAB_00830662;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = *param_2;
  for (iVar1 = iVar1 + -2; -1 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(*param_1 + iVar1 * 4 + 4) = *(undefined4 *)(*param_1 + iVar1 * 4);
  }
  *(int *)*param_1 = iVar2;
LAB_00830662:
  iVar1 = param_1[1];
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)*param_1;
    do {
      if (*piVar3 == param_2[1]) goto LAB_00830698;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = param_2[1];
  for (iVar1 = iVar1 + -2; -1 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(*param_1 + iVar1 * 4 + 4) = *(undefined4 *)(*param_1 + iVar1 * 4);
  }
  *(int *)*param_1 = iVar2;
LAB_00830698:
  iVar1 = param_1[1];
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)*param_1;
    do {
      if (*piVar3 == param_2[2]) {
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = param_2[2];
  for (iVar1 = iVar1 + -2; -1 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(*param_1 + iVar1 * 4 + 4) = *(undefined4 *)(*param_1 + iVar1 * 4);
  }
  *(int *)*param_1 = iVar2;
  return;
}


