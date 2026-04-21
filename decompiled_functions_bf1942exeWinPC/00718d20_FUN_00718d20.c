// Function: FUN_00718d20
// Address: 00718d20


void FUN_00718d20(void)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0x10);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}


