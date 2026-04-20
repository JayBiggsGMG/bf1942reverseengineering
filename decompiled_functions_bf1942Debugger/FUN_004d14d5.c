/*
 * Program: BF1942_r.exe
 * Function: FUN_004d14d5
 * Entry: 004d14d5
 * Naming: address-based
 */


void FUN_004d14d5(void)

{
  SOCKET SVar1;
  int iVar2;
  int in_ECX;
  sockaddr local_1c;
  int local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 0x40) == -1) {
    SVar1 = socket(2,1,6);
    *(SOCKET *)(in_ECX + 0x40) = SVar1;
    if ((SVar1 != 0xffffffff) && (iVar2 = FUN_004c77dd(), iVar2 != 0)) {
      if (*(int *)(in_ECX + 0xf4) != 0) {
        FUN_004c7826();
      }
      memset(&local_1c,0,0x10);
      local_1c.sa_data._0_2_ = *(undefined2 *)(in_ECX + 0x1c);
      local_1c.sa_data._2_4_ = *(undefined4 *)(in_ECX + 0x18);
      local_1c.sa_family = 2;
      iVar2 = connect(*(SOCKET *)(in_ECX + 0x40),&local_1c,0x10);
      if (((iVar2 == -1) && (iVar2 = WSAGetLastError(), iVar2 != 0x2733)) && (iVar2 != 0x2734)) {
        *(undefined4 *)(in_ECX + 0xbc) = 1;
        *(undefined4 *)(in_ECX + 0x30) = 6;
        goto LAB_004d15d3;
      }
      goto LAB_004d158c;
    }
    *(undefined4 *)(in_ECX + 0xbc) = 1;
    *(undefined4 *)(in_ECX + 0x30) = 5;
  }
  else {
LAB_004d158c:
    iVar2 = FUN_004d1ea3(&local_c,&local_8);
    if ((iVar2 != 0) && (local_8 == 0)) {
      if (local_c == 0) {
        return;
      }
      *(undefined4 *)(in_ECX + 0xc) = 2;
      FUN_004d1347(0);
      return;
    }
    *(undefined4 *)(in_ECX + 0xbc) = 1;
    *(undefined4 *)(in_ECX + 0x30) = 6;
    if (iVar2 != 0) {
      return;
    }
  }
  iVar2 = WSAGetLastError();
LAB_004d15d3:
  *(int *)(in_ECX + 0x44) = iVar2;
  return;
}


