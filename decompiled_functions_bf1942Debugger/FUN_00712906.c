/*
 * Program: BF1942_r.exe
 * Function: FUN_00712906
 * Entry: 00712906
 * Naming: address-based
 */


void FUN_00712906(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  cVar1 = '\x01';
  puVar3 = *(undefined4 **)(in_ECX + 4);
  puVar4 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  while (*(char *)((int)puVar4 + 0x65) == '\0') {
    cVar1 = thunk_FUN_0042737d(param_2,puVar4 + 3);
    puVar3 = puVar4;
    if (cVar1 == '\0') {
      puVar4 = (undefined4 *)puVar4[2];
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  if (cVar1 == '\0') {
LAB_00712961:
    cVar2 = thunk_FUN_0042737d(puVar3 + 3,param_2);
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 1) = 0;
      goto LAB_0071299d;
    }
  }
  else {
    if (puVar3 != (undefined4 *)**(int **)(in_ECX + 4)) {
      FUN_007129a6();
      goto LAB_00712961;
    }
    cVar1 = '\x01';
  }
  puVar3 = (undefined4 *)FUN_007129e5(&param_2,cVar1,puVar3,param_2);
  puVar3 = (undefined4 *)*puVar3;
  *(undefined1 *)(param_1 + 1) = 1;
LAB_0071299d:
  *param_1 = puVar3;
  return;
}


