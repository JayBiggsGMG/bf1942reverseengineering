// Original: chatChangeNick
// Cleaned: chatChangeNick
// Address: 0x08109970


void chatChangeNick(int *param_1,char *param_2,int param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_2c;
  int *local_28;
  char *local_24;
  
  if (*param_1 != 0) {
    if (((param_2 != (char *)0x0) && (*param_2 != '\0')) && (sVar2 = strlen(param_2), sVar2 < 0x80))
    {
      iVar4 = strcasecmp(param_2,(char *)(param_1 + 0x59));
      bVar1 = (iVar4 == 0) - 1U & 1;
      if (bVar1 != 0) {
        ciSocketSendf(param_1 + 7,"NICK :%s",param_2,bVar1);
        uVar3 = ciAddNICKFilter(param_1,param_1 + 0x59,param_2,param_3,param_4);
        while (param_5 != 0) {
          ciThink(param_1,uVar3,param_5,param_5);
          msleep(10);
          param_5 = ciCheckForID(param_1,uVar3);
        }
        return;
      }
    }
    local_2c = 0;
    if (param_3 != 0) {
      local_28 = param_1 + 0x59;
      local_24 = param_2;
      uVar3 = ciGetNextID(param_1);
      ciAddCallback_(param_1,0x1b,param_3,&local_2c,param_4,uVar3,0,0xc);
      while (param_5 != 0) {
        ciThink(param_1,uVar3,param_3,param_3);
        msleep(10);
        param_5 = ciCheckForID(param_1,uVar3);
      }
    }
  }
  return;
}

