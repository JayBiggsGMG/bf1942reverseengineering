// Original: packet_send
// Cleaned: packet::send
// Address: 0x08115E30


void packet_send(int *param_1,sockaddr *param_2,char *param_3)

{
  size_t __n;
  int iVar1;
  socklen_t __addr_len;
  char local_6c [92];
  
  if (*param_3 != '\0') {
    iVar1 = param_1[0x38];
    param_1[0x38] = iVar1 + 1;
    sprintf(local_6c,"\\queryid\\%d.%d",param_1[0x37],iVar1 + 1);
    strcat(param_3,local_6c);
    __addr_len = 0x10;
    iVar1 = 0;
    __n = strlen(param_3);
    sendto(*param_1,param_3,__n,iVar1,param_2,__addr_len);
    *param_3 = '\0';
  }
  return;
}

