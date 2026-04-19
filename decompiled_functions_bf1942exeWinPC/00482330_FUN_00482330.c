// Function: FUN_00482330
// Address: 00482330


char FUN_00482330(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  if (*(int *)(*unaff_ESI + 0xc) == 0) {
    return '\x01';
  }
  iVar1 = *(int *)(*unaff_ESI + 0xc) - unaff_ESI[1];
  iVar2 = FUN_00481ff0(iVar1);
  if (iVar2 == -1) {
    return '\0';
  }
  unaff_ESI[1] = unaff_ESI[1] + iVar2;
  return (iVar2 != iVar1) + '\x01';
}


