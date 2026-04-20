/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e1d5
 * Entry: 0051e1d5
 * Naming: address-based
 */


undefined4 FUN_0051e1d5(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *in_ECX;
  undefined1 local_8 [4];
  
  if (*in_ECX == '\0') {
    uVar1 = 0xffffffff;
  }
  else {
    piVar2 = (int *)FUN_0051def4(local_8,&stack0x00000004);
    if (*piVar2 == *(int *)(in_ECX + 0x18)) {
      uVar1 = 0xffffffff;
    }
    else {
      puVar3 = (undefined4 *)FUN_0051e1ad(&stack0x00000004);
      uVar1 = *puVar3;
    }
  }
  return uVar1;
}


