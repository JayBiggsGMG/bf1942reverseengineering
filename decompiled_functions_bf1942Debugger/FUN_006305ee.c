/*
 * Program: BF1942_r.exe
 * Function: FUN_006305ee
 * Entry: 006305ee
 * Naming: address-based
 */


undefined4 * FUN_006305ee(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  puVar3 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  while (*(char *)((int)puVar3 + 0x2d) == '\0') {
    cVar1 = thunk_FUN_0042737d(param_1,puVar3 + 3);
    if (cVar1 == '\0') {
      puVar3 = (undefined4 *)puVar3[2];
    }
    else {
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  return puVar2;
}


