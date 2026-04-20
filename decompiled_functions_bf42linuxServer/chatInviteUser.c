// Original: chatInviteUser
// Cleaned: chatInviteUser
// Address: 0x0810A710


void chatInviteUser(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_ECX;
  
  if (*param_1 != 0) {
    ciSocketSendf(param_1 + 7,"INVITE %s %s",param_3,param_2,in_ECX,in_ECX);
  }
  return;
}

