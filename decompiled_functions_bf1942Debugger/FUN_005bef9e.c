/*
 * Program: BF1942_r.exe
 * Function: FUN_005bef9e
 * Entry: 005bef9e
 * Naming: address-based
 */


void FUN_005bef9e(undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  int *piVar5;
  bool bVar6;
  
  puVar2 = param_2;
  piVar1 = *(int **)(in_ECX + 4);
  bVar6 = true;
  piVar5 = piVar1;
  if (*(char *)(piVar1[1] + 0x15) == '\0') {
    piVar3 = (int *)piVar1[1];
    do {
      piVar5 = piVar3;
      bVar6 = *param_2 < (uint)piVar5[3];
      if (bVar6) {
        piVar3 = (int *)*piVar5;
      }
      else {
        piVar3 = (int *)piVar5[2];
      }
    } while (*(char *)((int)piVar3 + 0x15) == '\0');
  }
  param_2 = (uint *)piVar5;
  if (bVar6 != false) {
    if (piVar5 == (int *)*piVar1) {
      bVar6 = true;
      goto LAB_005beff0;
    }
    FUN_005be11d();
  }
  if (*puVar2 <= param_2[3]) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = param_2;
    return;
  }
LAB_005beff0:
  puVar4 = (undefined4 *)FUN_005bec2d(&param_2,bVar6,piVar5,puVar2);
  *param_1 = *puVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


