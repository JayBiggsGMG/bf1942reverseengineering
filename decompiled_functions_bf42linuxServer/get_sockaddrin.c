// Original: get_sockaddrin
// Cleaned: get::sockaddrin
// Address: 0x08115340


undefined4 get_sockaddrin(char *param_1,ushort param_2,undefined4 *param_3,undefined4 *param_4)

{
  in_addr_t iVar1;
  int iVar2;
  hostent *unaff_EDI;
  char local_2c [28];
  
  builtin_strncpy(local_2c,"255.255.255.255",0x10);
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  *(undefined2 *)param_3 = 2;
  *(ushort *)((int)param_3 + 2) = param_2 >> 8 | param_2 << 8;
  if (param_1 != (char *)0x0) {
    iVar1 = inet_addr(param_1);
    param_3[1] = iVar1;
  }
  if ((param_3[1] == -1) && (iVar2 = strcmp(param_1,local_2c), iVar2 != 0)) {
    unaff_EDI = gethostbyname(param_1);
    if (unaff_EDI == (hostent *)0x0) {
      return 0;
    }
    param_3[1] = *(undefined4 *)*unaff_EDI->h_addr_list;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = unaff_EDI;
  }
  return 1;
}

