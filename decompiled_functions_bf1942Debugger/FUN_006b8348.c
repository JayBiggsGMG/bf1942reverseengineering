/*
 * Program: BF1942_r.exe
 * Function: FUN_006b8348
 * Entry: 006b8348
 * Naming: address-based
 */


undefined4 FUN_006b8348(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_8;
  
  if ((*(char *)(in_ECX + 0x38) == '\0') && (cVar1 = FUN_006b756d(), cVar1 == '\0')) {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00c746e8 + 0x10))(200);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_006a4fe7(in_ECX);
  }
  FUN_006b82e6(&local_8);
  return local_8;
}


