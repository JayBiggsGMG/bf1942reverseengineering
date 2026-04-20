/*
 * Program: BF1942_r.exe
 * Function: FUN_006a7531
 * Entry: 006a7531
 * Naming: address-based
 */


undefined4 FUN_006a7531(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_006a70aa(local_8,&stack0x00000004);
  if (*piVar1 == *(int *)(in_ECX + 0xc)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*piVar1 + 0x10);
  }
  return uVar2;
}


