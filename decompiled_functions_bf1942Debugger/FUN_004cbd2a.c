/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbd2a
 * Entry: 004cbd2a
 * Naming: address-based
 */


undefined4 FUN_004cbd2a(u_short param_1)

{
  ulong uVar1;
  hostent *phVar2;
  SOCKET s;
  int iVar3;
  SOCKET *in_ECX;
  char *in_EDX;
  sockaddr local_18;
  char local_8 [4];
  
  strncpy((char *)(in_ECX + 2),in_EDX,0xff);
  uVar1 = inet_addr(in_EDX);
  if (uVar1 == 0xffffffff) {
    phVar2 = gethostbyname(in_EDX);
    if (phVar2 == (hostent *)0x0) {
      return 0;
    }
    uVar1 = *(ulong *)*phVar2->h_addr_list;
  }
  memset(&local_18,0,0x10);
  local_18.sa_family = 2;
  local_18.sa_data._2_4_ = uVar1;
  local_18.sa_data._0_2_ = htons(param_1);
  s = socket(2,1,0);
  *in_ECX = s;
  if (s != 0xffffffff) {
    local_8[0] = '\x01';
    local_8[1] = '\0';
    local_8[2] = '\0';
    local_8[3] = '\0';
    setsockopt(s,0xffff,8,local_8,4);
    iVar3 = connect(*in_ECX,&local_18,0x10);
    if (iVar3 != -1) {
      in_ECX[1] = 1;
      return 1;
    }
    closesocket(*in_ECX);
  }
  return 0;
}


