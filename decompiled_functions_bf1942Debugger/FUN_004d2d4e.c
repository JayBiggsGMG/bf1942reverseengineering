/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2d4e
 * Entry: 004d2d4e
 * Naming: address-based
 */


undefined4 FUN_004d2d4e(void)

{
  int iVar1;
  int in_EDX;
  int local_c;
  int local_8;
  
  while( true ) {
    iVar1 = FUN_004d1ea3(&local_c,&local_8);
    if ((iVar1 == 0) || (local_8 != 0)) {
      *(undefined4 *)(in_EDX + 0xbc) = 1;
      *(undefined4 *)(in_EDX + 0x30) = 5;
      iVar1 = WSAGetLastError();
      *(int *)(in_EDX + 0x44) = iVar1;
      return 0;
    }
    if (local_c == 0) {
      return 1;
    }
    iVar1 = FUN_004d203e(*(int *)(in_EDX + 0x54) - *(int *)(in_EDX + 0x58));
    if (iVar1 == -1) break;
    *(int *)(in_EDX + 0x58) = *(int *)(in_EDX + 0x58) + iVar1;
    if (*(int *)(in_EDX + 0x54) <= *(int *)(in_EDX + 0x58)) {
      return 1;
    }
  }
  return 0;
}


