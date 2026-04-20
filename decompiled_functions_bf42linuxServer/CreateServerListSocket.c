// Original: CreateServerListSocket
// Cleaned: CreateServerListSocket
// Address: 0x08117110


undefined4 CreateServerListSocket(int param_1)

{
  int iVar1;
  hostent *phVar2;
  undefined4 uVar3;
  sockaddr local_1c;
  
  local_1c.sa_family = 2;
  local_1c.sa_data[0] = 'p';
  local_1c.sa_data[1] = -0x1c;
  local_1c.sa_data._2_4_ = inet_addr(ServerListHostname);
  if (local_1c.sa_data._2_4_ == 0xffffffff) {
    phVar2 = gethostbyname(ServerListHostname);
    if (phVar2 == (hostent *)0x0) {
      return 2;
    }
    local_1c.sa_data._2_4_ = *(undefined4 *)*phVar2->h_addr_list;
  }
  iVar1 = socket(2,1,6);
  uVar3 = 1;
  *(int *)(param_1 + 0x88) = iVar1;
  if (iVar1 != -1) {
    iVar1 = connect(iVar1,&local_1c,0x10);
    uVar3 = 0;
    if (iVar1 != 0) {
      close(*(int *)(param_1 + 0x88));
      uVar3 = 3;
    }
  }
  return uVar3;
}

