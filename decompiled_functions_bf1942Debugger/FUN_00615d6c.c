/*
 * Program: BF1942_r.exe
 * Function: FUN_00615d6c
 * Entry: 00615d6c
 * Naming: address-based
 */


undefined4 * FUN_00615d6c(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar2[1] + 0x25) == '\0') {
    puVar1 = puVar2;
    puVar3 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar3;
      bVar4 = (uint)puVar2[3] < *param_1;
      if (puVar2[3] == *param_1) {
        bVar4 = (uint)puVar2[4] < param_1[1];
      }
      if (bVar4) {
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = puVar1;
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar3 + 0x25) == '\0');
  }
  return puVar2;
}


