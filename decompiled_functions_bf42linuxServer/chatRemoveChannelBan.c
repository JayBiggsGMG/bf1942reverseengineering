// Original: chatRemoveChannelBan
// Cleaned: chatRemoveChannelBan
// Address: 0x0810A2E0


void chatRemoveChannelBan(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_ECX;
  
  if (*param_1 != 0) {
    ciSocketSendf(param_1 + 7,"MODE %s -b %s",param_2,param_3,in_ECX,in_ECX);
  }
  return;
}

