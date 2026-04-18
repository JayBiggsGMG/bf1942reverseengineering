// Function: FUN_004751a0
// Address: 004751a0


void __fastcall FUN_004751a0(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  pcVar4 = (char *)(param_1 + 0x164);
  pcVar2 = strchr("0123456789",(int)*(char *)(param_1 + 0x164));
  bVar5 = pcVar2 != (char *)0x0;
  cVar1 = *pcVar4;
  pcVar2 = pcVar4;
  while (cVar1 != '\0') {
    pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789[]\\`_^{|}-",
                    (int)cVar1);
    if (pcVar3 == (char *)0x0) {
      bVar5 = true;
    }
    pcVar3 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar3;
  }
  if (bVar5) {
    pcVar4 = "1";
  }
  FUN_0047e7d0(param_1 + 0x1c,"NICK %s",pcVar4);
  FUN_0047e7d0(param_1 + 0x1c,"USER %s %s %s :%s",param_1 + 0x264,"127.0.0.1",param_1 + 0x2e8,
               param_1 + 0x1e4);
  return;
}


