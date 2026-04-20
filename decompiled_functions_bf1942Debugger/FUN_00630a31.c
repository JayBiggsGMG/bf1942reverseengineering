/*
 * Program: BF1942_r.exe
 * Function: FUN_00630a31
 * Entry: 00630a31
 * Naming: address-based
 */


void FUN_00630a31(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  cVar1 = '\x01';
  puVar2 = *(undefined4 **)(in_ECX + 4);
  puVar3 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  while (*(char *)((int)puVar3 + 0x2d) == '\0') {
    cVar1 = thunk_FUN_0042737d(param_2,puVar3 + 3);
    puVar2 = puVar3;
    if (cVar1 == '\0') {
      puVar3 = (undefined4 *)puVar3[2];
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  puVar2 = (undefined4 *)FUN_00630700(&param_2,cVar1,puVar2,param_2);
  *param_1 = *puVar2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


