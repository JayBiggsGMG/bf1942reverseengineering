/*
 * Program: BF1942_r.exe
 * Function: FUN_006c8a5a
 * Entry: 006c8a5a
 * Naming: address-based
 */


undefined1 FUN_006c8a5a(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x28);
  while( true ) {
    if (iVar2 == *(int *)(in_ECX + 0x2c)) {
      return 0;
    }
    cVar1 = FUN_00601d45();
    if (cVar1 != '\0') break;
    iVar2 = iVar2 + 0x28;
  }
  FUN_006c7872(iVar2);
  return 1;
}


