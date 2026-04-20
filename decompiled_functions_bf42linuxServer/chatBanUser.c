// Original: chatBanUser
// Cleaned: chatBanUser
// Address: 0x0810A780


void chatBanUser(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (*param_1 == 0) {
    return;
  }
  ciSocketSendf(param_1 + 7,"WHOIS %s",param_3,*param_1);
  ciAddBANFilter();
  return;
}

