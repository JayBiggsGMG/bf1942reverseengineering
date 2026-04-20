/*
 * Program: BF1942_r.exe
 * Function: FUN_0071d21a
 * Entry: 0071d21a
 * Naming: address-based
 */


void FUN_0071d21a(undefined4 *param_1,undefined4 param_2)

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
    cVar2 = FUN_0071a9a9();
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
      goto LAB_0071d269;
    }
    FUN_0071ad1f();
  }
  cVar3 = FUN_0071a9a9();
  if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = piVar5;
    return;
  }
LAB_0071d269:
  puVar4 = (undefined4 *)FUN_0071c944(&param_2,cVar2,piVar5,param_2);
  *param_1 = *puVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


