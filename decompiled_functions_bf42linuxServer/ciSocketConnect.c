// Original: ciSocketConnect
// Cleaned: ciSocketConnect
// Address: 0x0810B1E0


undefined4 ciSocketConnect(int *param_1,char *param_2,ushort param_3)

{
  int iVar1;
  hostent *phVar2;
  undefined4 uVar3;
  undefined4 local_30;
  sockaddr local_2c;
  
  strncpy((char *)(param_1 + 2),param_2,0xff);
  local_2c.sa_data._2_4_ = inet_addr(param_2);
  if (local_2c.sa_data._2_4_ == 0xffffffff) {
    phVar2 = gethostbyname(param_2);
    if (phVar2 == (hostent *)0x0) {
      return 0;
    }
    local_2c.sa_data._2_4_ = *(undefined4 *)*phVar2->h_addr_list;
  }
  local_2c.sa_data[6] = '\0';
  local_2c.sa_data[7] = '\0';
  local_2c.sa_data[8] = '\0';
  local_2c.sa_data[9] = '\0';
  local_2c.sa_data[10] = '\0';
  local_2c.sa_data[0xb] = '\0';
  local_2c.sa_data[0xc] = '\0';
  local_2c.sa_data[0xd] = '\0';
  local_2c.sa_data._0_2_ = param_3 >> 8 | param_3 << 8;
  local_2c.sa_family = 2;
  iVar1 = socket(2,1,0);
  uVar3 = 0;
  *param_1 = iVar1;
  if (iVar1 != -1) {
    local_30 = 1;
    setsockopt(iVar1,1,9,&local_30,4);
    iVar1 = connect(*param_1,&local_2c,0x10);
    if (iVar1 == -1) {
      close(*param_1);
      uVar3 = 0;
    }
    else {
      param_1[1] = 1;
      uVar3 = 1;
    }
  }
  return uVar3;
}

