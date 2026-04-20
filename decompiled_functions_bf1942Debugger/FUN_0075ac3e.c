/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ac3e
 * Entry: 0075ac3e
 * Naming: address-based
 */


void FUN_0075ac3e(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar2 = (undefined4 *)FUN_0075abca();
  *(undefined4 **)(in_ECX + 0xc) = puVar2;
  puVar3 = (undefined4 *)FUN_0075abca();
  *(undefined4 **)(in_ECX + 0x10) = puVar3;
  puVar2[6] = 0x3f800000;
  puVar3[6] = 0x3f800000;
  *(undefined1 *)(puVar2 + 5) = 1;
  *(undefined1 *)(puVar3 + 5) = 1;
  *puVar2 = *(undefined4 *)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == in_ECX) {
      *piVar1 = (int)puVar2;
    }
    else if (piVar1[1] == in_ECX) {
      piVar1[1] = (int)puVar2;
    }
    else {
      piVar1[2] = (int)puVar2;
    }
  }
  *puVar3 = *(undefined4 *)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == in_ECX) {
      *piVar1 = (int)puVar3;
    }
    else if (piVar1[2] == in_ECX) {
      piVar1[2] = (int)puVar3;
    }
    else {
      piVar1[1] = (int)puVar3;
    }
  }
  puVar2[1] = puVar3;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar3[2] = puVar2;
  puVar3[3] = 0;
  puVar3[4] = 0;
  return;
}


