// Function: FUN_00481ff0
// Address: 00481ff0


int __fastcall FUN_00481ff0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = send(*(SOCKET *)(param_1 + 0x40),param_2,param_3,0);
  if (iVar1 != -1) {
    if (*(int *)(param_1 + 0xc) == 3) {
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + iVar1;
    }
    return iVar1;
  }
  iVar1 = WSAGetLastError();
  if (iVar1 == 0x2733) {
    return 0;
  }
  *(int *)(param_1 + 0x44) = iVar1;
  *(undefined4 *)(param_1 + 0xbc) = 1;
  *(undefined4 *)(param_1 + 0x30) = 5;
  return -1;
}


