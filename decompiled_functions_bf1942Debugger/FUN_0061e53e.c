/*
 * Program: BF1942_r.exe
 * Function: FUN_0061e53e
 * Entry: 0061e53e
 * Naming: address-based
 */


undefined4 FUN_0061e53e(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_0061dcc1(local_8,&stack0x00000004);
  if (*piVar1 == *(int *)(in_ECX + 0x18)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*piVar1 + 0x10);
  }
  return uVar2;
}


