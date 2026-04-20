/*
 * Program: BF1942_r.exe
 * Function: FUN_00890622
 * Entry: 00890622
 * Naming: address-based
 */


void FUN_00890622(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_00619910(local_8,&stack0x00000004);
  if (*piVar1 != *(int *)(in_ECX + 0x98)) {
    FUN_0061918c(&stack0x00000004,*piVar1);
  }
  return;
}


