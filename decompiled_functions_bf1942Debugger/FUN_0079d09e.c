/*
 * Program: BF1942_r.exe
 * Function: FUN_0079d09e
 * Entry: 0079d09e
 * Naming: address-based
 */


undefined4 * FUN_0079d09e(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  puVar4 = *(undefined4 **)(in_ECX + 4);
  while (puVar3 = puVar1, *(char *)((int)puVar3 + 0x35) == '\0') {
    cVar2 = FUN_0079c5bb(puVar3 + 3,param_1);
    if (cVar2 == '\0') {
      puVar1 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
    else {
      puVar1 = (undefined4 *)puVar3[2];
    }
  }
  return puVar4;
}


