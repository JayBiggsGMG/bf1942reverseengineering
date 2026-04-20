/*
 * Program: BF1942_r.exe
 * Function: FUN_008315c8
 * Entry: 008315c8
 * Naming: address-based
 */


bool FUN_008315c8(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  bool bVar3;
  undefined1 local_8 [4];
  
  piVar2 = (int *)FUN_00619910(local_8,&stack0x00000004);
  iVar1 = *piVar2;
  bVar3 = iVar1 != *(int *)(in_ECX + 0x100);
  if (bVar3) {
    FUN_0061918c(&stack0x00000004,iVar1);
  }
  return bVar3;
}


