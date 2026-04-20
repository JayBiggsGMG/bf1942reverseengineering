/*
 * Program: BF1942_r.exe
 * Function: FUN_00528623
 * Entry: 00528623
 * Naming: address-based
 */


undefined4 FUN_00528623(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_00527d06(local_8,&stack0x00000004);
  if (*piVar1 == *(int *)(in_ECX + 0xc)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*piVar1 + 0x10);
  }
  return uVar2;
}


