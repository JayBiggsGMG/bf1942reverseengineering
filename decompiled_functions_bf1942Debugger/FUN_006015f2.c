/*
 * Program: BF1942_r.exe
 * Function: FUN_006015f2
 * Entry: 006015f2
 * Naming: address-based
 */


int FUN_006015f2(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x30);
  iVar1 = *(int *)(in_ECX + 0x2c);
  FUN_005b7ddb(iVar1,iVar2,0);
  if (in_ECX == iVar2) {
    iVar2 = thunk_FUN_00473733();
  }
  else {
    iVar2 = in_ECX - iVar1 >> 2;
  }
  return iVar2;
}


