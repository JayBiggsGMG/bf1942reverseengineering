/*
 * Program: BF1942_r.exe
 * Function: FUN_00529a5c
 * Entry: 00529a5c
 * Naming: address-based
 */


undefined1 FUN_00529a5c(void)

{
  float fVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  float10 fVar4;
  
  if (*(char *)(in_ECX + 0x10) == '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x34) + 0x34))();
    fVar1 = (float)puVar3[1];
    fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(*puVar3,puVar3[2]);
    if ((float10)fVar1 < fVar4) {
      *(undefined1 *)(in_ECX + 0x10) = 1;
    }
    uVar2 = *(undefined1 *)(in_ECX + 0x10);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


