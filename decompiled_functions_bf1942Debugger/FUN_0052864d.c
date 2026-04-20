/*
 * Program: BF1942_r.exe
 * Function: FUN_0052864d
 * Entry: 0052864d
 * Naming: address-based
 */


void FUN_0052864d(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  int *piVar5;
  int *local_8;
  
  piVar1 = *(int **)(in_ECX + 4);
  cVar2 = '\x01';
  piVar5 = (int *)piVar1[1];
  local_8 = piVar1;
  while (*(char *)((int)piVar5 + 0x15) == '\0') {
    cVar2 = FUN_0052610f(param_2,piVar5 + 3);
    local_8 = piVar5;
    if (cVar2 == '\0') {
      piVar5 = (int *)piVar5[2];
    }
    else {
      piVar5 = (int *)*piVar5;
    }
  }
  if (cVar2 != '\0') {
    if (local_8 == (int *)*piVar1) {
      cVar2 = '\x01';
      goto LAB_005286a1;
    }
    FUN_005267e5();
  }
  cVar3 = FUN_0052610f(local_8 + 3,param_2);
  if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = local_8;
    return;
  }
LAB_005286a1:
  puVar4 = (undefined4 *)FUN_00527dcb(&param_2,cVar2,local_8,param_2);
  *param_1 = *puVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


