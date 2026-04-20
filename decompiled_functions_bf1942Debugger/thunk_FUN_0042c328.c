/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042c328
 * Entry: 00403f30
 * Naming: address-based
 */


void thunk_FUN_0042c328(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  int *piVar5;
  bool bVar6;
  
  piVar2 = param_2;
  piVar1 = *(int **)(in_ECX + 4);
  bVar6 = true;
  piVar5 = piVar1;
  if (*(char *)(piVar1[1] + 0x2d) == '\0') {
    piVar3 = (int *)piVar1[1];
    do {
      piVar5 = piVar3;
      bVar6 = *param_2 < piVar5[3];
      if (bVar6) {
        piVar3 = (int *)*piVar5;
      }
      else {
        piVar3 = (int *)piVar5[2];
      }
    } while (*(char *)((int)piVar3 + 0x2d) == '\0');
  }
  param_2 = piVar5;
  if (bVar6 != false) {
    if (piVar5 == (int *)*piVar1) {
      bVar6 = true;
      goto LAB_0042c37a;
    }
    thunk_FUN_00429522();
  }
  if (*piVar2 <= param_2[3]) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = param_2;
    return;
  }
LAB_0042c37a:
  puVar4 = (undefined4 *)thunk_FUN_0042b8f2(&param_2,bVar6,piVar5,piVar2);
  *param_1 = *puVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


