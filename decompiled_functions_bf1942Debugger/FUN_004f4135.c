/*
 * Program: BF1942_r.exe
 * Function: FUN_004f4135
 * Entry: 004f4135
 * Naming: address-based
 */


void FUN_004f4135(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_004f3ab2(local_c,&stack0x00000004);
  piVar1 = (int *)FUN_004f27c3(local_8,&stack0x00000004);
  if (*piVar1 != *(int *)(in_ECX + 0x24)) {
    *(undefined1 *)(*(int *)(*piVar1 + 0x10) + 0x54) = 1;
  }
  return;
}


