/*
 * Program: BF1942_r.exe
 * Function: FUN_008c96ee
 * Entry: 008c96ee
 * Naming: address-based
 */


void FUN_008c96ee(undefined4 *param_1,uint *param_2)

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
      goto LAB_008c9740;
    }
    FUN_008c86cf();
  }
  if (*puVar2 <= param_2[3]) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = param_2;
    return;
  }
LAB_008c9740:
  puVar4 = (undefined4 *)FUN_008c9334(&param_2,bVar6,piVar5,puVar2);
  *param_1 = *puVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


