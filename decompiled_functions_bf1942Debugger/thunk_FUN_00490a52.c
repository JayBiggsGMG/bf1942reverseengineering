/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00490a52
 * Entry: 00405dee
 * Naming: address-based
 */


undefined4 * thunk_FUN_00490a52(int *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar1[1] + 0x2d) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x2d) == '\0');
  }
  return puVar1;
}


