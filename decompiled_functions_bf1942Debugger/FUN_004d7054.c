/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7054
 * Entry: 004d7054
 * Naming: address-based
 */


undefined4 FUN_004d7054(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_004d6c77(local_8,&param_1);
  if (*piVar1 == *(int *)(in_ECX + 0x58)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*piVar1 + 0x10);
  }
  return uVar2;
}


