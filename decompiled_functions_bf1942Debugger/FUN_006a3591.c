/*
 * Program: BF1942_r.exe
 * Function: FUN_006a3591
 * Entry: 006a3591
 * Naming: address-based
 */


void FUN_006a3591(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  int *piVar5;
  int *piVar6;
  
  piVar1 = *(int **)(in_ECX + 4);
  cVar2 = '\x01';
  piVar5 = piVar1;
  piVar6 = (int *)piVar1[1];
  while (*(char *)((int)piVar6 + 0x19) == '\0') {
    cVar2 = FUN_006a2a1c(piVar6 + 3);
    piVar5 = piVar6;
    if (cVar2 == '\0') {
      piVar6 = (int *)piVar6[2];
    }
    else {
      piVar6 = (int *)*piVar6;
    }
  }
  if (cVar2 != '\0') {
    if (piVar5 == (int *)*piVar1) {
      cVar2 = '\x01';
      goto LAB_006a35e1;
    }
    FUN_006a2ef3();
  }
  cVar3 = FUN_006a2a1c(param_2);
  if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = piVar5;
    return;
  }
LAB_006a35e1:
  puVar4 = (undefined4 *)FUN_006a33e7(&param_2,cVar2,piVar5,param_2);
  *param_1 = *puVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


