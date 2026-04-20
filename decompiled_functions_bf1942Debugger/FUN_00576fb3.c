/*
 * Program: BF1942_r.exe
 * Function: FUN_00576fb3
 * Entry: 00576fb3
 * Naming: address-based
 */


undefined4 FUN_00576fb3(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_00576c3e(local_8,&stack0x00000004);
  if (*piVar1 == *(int *)(in_ECX + 0x68)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*piVar1 + 0x10);
  }
  return uVar2;
}


