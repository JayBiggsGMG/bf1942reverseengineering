// Function: FUN_007ceb40
// Address: 007ceb40


int FUN_007ceb40(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00804af0();
  iVar2 = FUN_00804af0();
  iVar3 = iVar1;
  if (iVar2 <= iVar1) {
    iVar3 = iVar2;
    iVar2 = iVar1;
  }
  return ((iVar3 * 0x170000 >> 0x10) - iVar3) + iVar2;
}


