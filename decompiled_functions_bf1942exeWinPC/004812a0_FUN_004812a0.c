// Function: FUN_004812a0
// Address: 004812a0


void __fastcall FUN_004812a0(int param_1)

{
  SOCKET SVar1;
  int iVar2;
  int local_18;
  int local_14;
  sockaddr local_10;
  
  if (*(int *)(param_1 + 0x40) != -1) {
LAB_0048136f:
    iVar2 = FUN_00481dd0(&local_14,&local_18);
    if ((iVar2 == 0) || (local_18 != 0)) {
      *(undefined4 *)(param_1 + 0xbc) = 1;
      *(undefined4 *)(param_1 + 0x30) = 6;
      if (iVar2 == 0) {
        iVar2 = WSAGetLastError();
        *(int *)(param_1 + 0x44) = iVar2;
      }
    }
    else if (local_14 != 0) {
      *(undefined4 *)(param_1 + 0xc) = 2;
      FUN_004810d0(0);
      return;
    }
    return;
  }
  SVar1 = socket(2,1,6);
  *(SOCKET *)(param_1 + 0x40) = SVar1;
  if (SVar1 != 0xffffffff) {
    iVar2 = FUN_00477070();
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0xf4) != 0) {
        FUN_004770a0();
      }
      local_10.sa_data._2_4_ = *(undefined4 *)(param_1 + 0x18);
      local_10.sa_data[6] = '\0';
      local_10.sa_data[7] = '\0';
      local_10.sa_data[8] = '\0';
      local_10.sa_data[9] = '\0';
      local_10.sa_data[10] = '\0';
      local_10.sa_data[0xb] = '\0';
      local_10.sa_data[0xc] = '\0';
      local_10.sa_data[0xd] = '\0';
      local_10.sa_data._0_2_ = *(undefined2 *)(param_1 + 0x1c);
      local_10.sa_family = 2;
      iVar2 = connect(*(SOCKET *)(param_1 + 0x40),&local_10,0x10);
      if (iVar2 == -1) {
        iVar2 = WSAGetLastError();
        if ((iVar2 != 0x2733) && (iVar2 != 0x2734)) {
          *(undefined4 *)(param_1 + 0xbc) = 1;
          *(undefined4 *)(param_1 + 0x30) = 6;
          *(int *)(param_1 + 0x44) = iVar2;
          return;
        }
      }
      goto LAB_0048136f;
    }
  }
  *(undefined4 *)(param_1 + 0xbc) = 1;
  *(undefined4 *)(param_1 + 0x30) = 5;
  iVar2 = WSAGetLastError();
  *(int *)(param_1 + 0x44) = iVar2;
  return;
}


