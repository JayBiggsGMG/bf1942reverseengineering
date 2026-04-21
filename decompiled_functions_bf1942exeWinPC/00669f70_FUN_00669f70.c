// Function: FUN_00669f70
// Address: 00669f70


int __thiscall FUN_00669f70(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int local_4;
  
  local_4 = 0x10;
  iVar1 = recvfrom(*(SOCKET *)(param_1 + 4),param_2,param_3,0,(sockaddr *)(param_1 + 0x1a),&local_4)
  ;
  if (iVar1 == -1) {
    FUN_00669ab0();
    iVar1 = 0;
  }
  return iVar1;
}


