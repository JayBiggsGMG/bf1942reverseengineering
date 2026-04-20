/*
 * Program: BF1942_r.exe
 * Function: FUN_005cfde4
 * Entry: 005cfde4
 * Naming: address-based
 */


int FUN_005cfde4(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_005cfaef(local_8,&stack0x00000004);
  if (*piVar1 == *(int *)(in_ECX + 0xc)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*piVar1 + 0x10);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 4) = 1;
    }
  }
  return iVar2;
}


