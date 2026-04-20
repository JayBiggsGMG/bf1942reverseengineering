/*
 * Program: BF1942_r.exe
 * Function: FUN_007f5525
 * Entry: 007f5525
 * Naming: address-based
 */


undefined4 * FUN_007f5525(int *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar1[1] + 0x25) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if (*param_1 < (int)puVar2[3]) {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x25) == '\0');
  }
  return puVar1;
}


