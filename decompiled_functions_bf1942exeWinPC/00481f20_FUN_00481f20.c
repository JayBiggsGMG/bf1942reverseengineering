// Function: FUN_00481f20
// Address: 00481f20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00481f20(int param_1,char *param_2,int *param_3)

{
  DWORD DVar1;
  int iVar2;
  
  iVar2 = *param_3 + -1;
  if (*(int *)(param_1 + 0xf4) != 0) {
    DVar1 = GetTickCount();
    if (DVar1 < (uint)(*(int *)(param_1 + 0xf8) + _DAT_00957e54)) {
      return 1;
    }
    *(DWORD *)(param_1 + 0xf8) = DVar1;
    if (DAT_00957e50 <= iVar2) {
      iVar2 = DAT_00957e50;
    }
  }
  iVar2 = recv(*(SOCKET *)(param_1 + 0x40),param_2,iVar2,0);
  if (iVar2 == -1) {
    iVar2 = WSAGetLastError();
    if ((iVar2 != 0x2733) && (iVar2 != 0x2734)) {
      *(int *)(param_1 + 0x44) = iVar2;
      *(undefined4 *)(param_1 + 0xbc) = 1;
      *(undefined4 *)(param_1 + 0x30) = 5;
      *(undefined4 *)(param_1 + 0xf0) = 1;
      return 3;
    }
    return 1;
  }
  if (iVar2 != 0) {
    param_2[iVar2] = '\0';
    *param_3 = iVar2;
    return 0;
  }
  *(undefined4 *)(param_1 + 0xf0) = 1;
  return 2;
}


