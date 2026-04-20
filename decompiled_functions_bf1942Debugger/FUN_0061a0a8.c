/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a0a8
 * Entry: 0061a0a8
 * Naming: address-based
 */


void FUN_0061a0a8(undefined4 *param_1,undefined4 param_2)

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
  while (*(char *)((int)piVar5 + 0x21) == '\0') {
    cVar2 = FUN_006180d7(param_2,piVar5 + 4);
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
      goto LAB_0061a0fc;
    }
    FUN_00618972();
  }
  cVar3 = FUN_006180d7(local_8 + 4,param_2);
  if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = local_8;
    return;
  }
LAB_0061a0fc:
  puVar4 = (undefined4 *)FUN_00619cf4(&param_2,cVar2,local_8,param_2);
  *param_1 = *puVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


