// Original: chatRetryWithNick
// Cleaned: chatRetryWithNick
// Address: 0x08109810


void chatRetryWithNick(int *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  
  if (*param_1 == 0) {
    if (((param_2 != (char *)0x0) && (*param_2 != '\0')) &&
       (sVar1 = strlen(param_2), in_ECX = extraout_ECX, sVar1 < 0x80)) {
      ciSocketSendf(param_1 + 7,"NICK :%s",param_2,sVar1);
      strcpy((char *)(param_1 + 0x59),param_2);
      return;
    }
    if ((code *)param_1[5] != (code *)0x0) {
      (*(code *)param_1[5])(param_1,0,param_1[6],in_ECX);
    }
  }
  return;
}

