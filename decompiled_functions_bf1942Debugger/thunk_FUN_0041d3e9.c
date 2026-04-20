/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041d3e9
 * Entry: 00407a63
 * Naming: address-based
 */


void thunk_FUN_0041d3e9(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  cVar1 = '\x01';
  puVar3 = *(undefined4 **)(in_ECX + 4);
  puVar4 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  while (*(char *)((int)puVar4 + 0x31) == '\0') {
    cVar1 = thunk_FUN_0041a853(param_2,puVar4 + 3);
    puVar3 = puVar4;
    if (cVar1 == '\0') {
      puVar4 = (undefined4 *)puVar4[2];
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  if (cVar1 != '\0') {
    if (puVar3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      cVar1 = '\x01';
      goto LAB_0041d43c;
    }
    thunk_FUN_0041bd27();
  }
  cVar2 = thunk_FUN_0041a853(puVar3 + 3,param_2);
  if (cVar2 == '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = puVar3;
    return;
  }
LAB_0041d43c:
  puVar3 = (undefined4 *)thunk_FUN_0041d0d3(&param_2,cVar1,puVar3,param_2);
  *param_1 = *puVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


