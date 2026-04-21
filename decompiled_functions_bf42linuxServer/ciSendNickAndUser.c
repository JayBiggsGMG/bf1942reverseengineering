// Original: ciSendNickAndUser
// Cleaned: ciSendNickAndUser
// Address: 0x081094E0


void ciSendNickAndUser(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar5;
  bool bVar6;
  
  cVar1 = *(char *)(param_1 + 0x164);
  pcVar3 = strchr("0123456789",(int)cVar1);
  bVar6 = pcVar3 != (char *)0x0;
  pcVar3 = (char *)(param_1 + 0x164);
  pcVar5 = pcVar3;
  uVar2 = extraout_ECX;
  while (cVar1 != '\0') {
    pcVar4 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789[]\\`_^{|}-",
                    (int)cVar1);
    if (pcVar4 == (char *)0x0) {
      bVar6 = true;
    }
    pcVar5 = pcVar5 + 1;
    uVar2 = extraout_ECX_00;
    cVar1 = *pcVar5;
  }
  if (bVar6) {
    pcVar3 = "1";
  }
  ciSocketSendf(param_1 + 0x1c,"NICK %s",pcVar3,uVar2);
  ciSocketSendf(param_1 + 0x1c,"USER %s %s %s :%s",param_1 + 0x264,"127.0.0.1",param_1 + 0x2e8,
                param_1 + 0x1e4);
  return;
}

