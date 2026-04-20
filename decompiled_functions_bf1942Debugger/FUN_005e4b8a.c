/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4b8a
 * Entry: 005e4b8a
 * Naming: address-based
 */


void FUN_005e4b8a(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  cVar1 = '\x01';
  puVar2 = *(undefined4 **)(in_ECX + 4);
  puVar3 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  while (*(char *)((int)puVar3 + 0x19) == '\0') {
    cVar1 = FUN_0052610f(param_2,puVar3 + 3);
    puVar2 = puVar3;
    if (cVar1 == '\0') {
      puVar3 = (undefined4 *)puVar3[2];
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  puVar2 = (undefined4 *)FUN_005e492e(&param_2,cVar1,puVar2,param_2);
  *param_1 = *puVar2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


