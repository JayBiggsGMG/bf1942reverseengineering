/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1fa2
 * Entry: 004d1fa2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d1fa2(int *param_1)

{
  DWORD DVar1;
  int in_ECX;
  char *in_EDX;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1 + -1;
  if (*(int *)(in_ECX + 0xf4) == 0) {
LAB_004d1fdd:
    iVar2 = recv(*(SOCKET *)(in_ECX + 0x40),in_EDX,iVar2,0);
    if (iVar2 == -1) {
      iVar2 = WSAGetLastError();
      if ((iVar2 == 0x2733) || (iVar2 == 0x2734)) goto LAB_004d2018;
      *(undefined4 *)(in_ECX + 0xbc) = 1;
      *(undefined4 *)(in_ECX + 0x30) = 5;
      *(int *)(in_ECX + 0x44) = iVar2;
      uVar3 = 3;
    }
    else {
      if (iVar2 != 0) {
        in_EDX[iVar2] = '\0';
        *param_1 = iVar2;
        return 0;
      }
      uVar3 = 2;
    }
    *(undefined4 *)(in_ECX + 0xf0) = 1;
  }
  else {
    DVar1 = GetTickCount();
    if (*(DWORD *)(in_ECX + 0xf8) + _DAT_00bfc5ac <= DVar1) {
      *(DWORD *)(in_ECX + 0xf8) = DVar1;
      if (DAT_00bfc5a8 <= iVar2) {
        iVar2 = DAT_00bfc5a8;
      }
      goto LAB_004d1fdd;
    }
LAB_004d2018:
    uVar3 = 1;
  }
  return uVar3;
}


