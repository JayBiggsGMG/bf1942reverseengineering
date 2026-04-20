/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1743
 * Entry: 004d1743
 * Naming: address-based
 */


void FUN_004d1743(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004d1ea3(0,0);
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xbc) = 1;
    *(undefined4 *)(in_ECX + 0x30) = 5;
    iVar1 = WSAGetLastError();
    *(int *)(in_ECX + 0x44) = iVar1;
  }
  else if (in_ECX != 0) {
    *(undefined4 *)(in_ECX + 0xc) = 5;
    FUN_004d1347(0);
  }
  return;
}


