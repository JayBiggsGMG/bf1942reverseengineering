/*
 * Program: BF1942_r.exe
 * Function: FUN_006cb061
 * Entry: 006cb061
 * Naming: address-based
 */


undefined4 * FUN_006cb061(undefined4 *param_1)

{
  char cVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  puVar3 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  while (*(char *)((int)puVar3 + 0x21) == '\0') {
    cVar1 = FUN_006ca56f(puVar3[3],*param_1);
    if (cVar1 == '\0') {
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
    else {
      puVar3 = (undefined4 *)puVar3[2];
    }
  }
  return puVar2;
}


