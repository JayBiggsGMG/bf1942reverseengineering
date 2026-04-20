// Original: ghiDoHostLookup
// Cleaned: ghiDoHostLookup
// Address: 0x080F9E60


void __regparm1 ghiDoHostLookup(undefined4 param_1,int param_2)

{
  int iVar1;
  in_addr_t iVar2;
  hostent *phVar3;
  
  ghiCallProgressCallback(param_2,0,0,param_1,param_1);
  SocketStartUp();
  iVar1 = ghiParseURL(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0xbc) = 1;
    *(undefined4 *)(param_2 + 0x30) = 3;
  }
  else {
    iVar2 = inet_addr(*(char **)(param_2 + 0x14));
    *(in_addr_t *)(param_2 + 0x18) = iVar2;
    iVar1 = iVar2 + 1;
    if (iVar1 == 0) {
      phVar3 = gethostbyname(*(char **)(param_2 + 0x14));
      if (phVar3 == (hostent *)0x0) {
        *(undefined4 *)(param_2 + 0xbc) = 1;
        *(undefined4 *)(param_2 + 0x30) = 4;
        return;
      }
      iVar1 = *(int *)*phVar3->h_addr_list;
      *(int *)(param_2 + 0x18) = iVar1;
    }
    *(undefined4 *)(param_2 + 0xc) = 1;
    ghiCallProgressCallback(param_2,0,0,iVar1);
  }
  return;
}

