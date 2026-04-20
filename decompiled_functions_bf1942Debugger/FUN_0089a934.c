/*
 * Program: BF1942_r.exe
 * Function: FUN_0089a934
 * Entry: 0089a934
 * Naming: address-based
 */


void FUN_0089a934(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_0089a2bf();
  piVar1 = (int *)(in_ECX + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


