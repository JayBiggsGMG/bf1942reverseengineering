/*
 * Program: BF1942_r.exe
 * Function: FUN_005cdad4
 * Entry: 005cdad4
 * Naming: address-based
 */


undefined1 FUN_005cdad4(void)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  undefined1 uVar3;
  int local_10;
  int local_c;
  
  thunk_FUN_00481e97(*(int *)(in_ECX + 0x4c) + 0x208);
  iVar1 = 0;
  cVar2 = '\0';
  for (; local_10 != local_c; local_10 = local_10 + 0x1c) {
    iVar1 = FUN_005cd86f(local_10);
    if (iVar1 == 0) break;
    cVar2 = *(char *)(iVar1 + 300);
    if (cVar2 == '\0') goto LAB_005cdb24;
  }
  if ((cVar2 == '\0') || (iVar1 == 0)) {
LAB_005cdb24:
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  thunk_FUN_0042d3e9();
  return uVar3;
}


