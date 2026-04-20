/*
 * Program: BF1942_r.exe
 * Function: FUN_004f0a8f
 * Entry: 004f0a8f
 * Naming: address-based
 */


undefined4 * FUN_004f0a8f(ushort *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar1[1] + 0xf) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if (*param_1 < *(ushort *)(puVar2 + 3)) {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0xf) == '\0');
  }
  return puVar1;
}


