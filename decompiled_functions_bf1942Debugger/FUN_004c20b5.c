/*
 * Program: BF1942_r.exe
 * Function: FUN_004c20b5
 * Entry: 004c20b5
 * Naming: address-based
 */


void FUN_004c20b5(void)

{
  char *pcVar1;
  char *pcVar2;
  int in_ECX;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = (char *)(in_ECX + 0x164);
  pcVar1 = strchr("0123456789",(int)*pcVar3);
  bVar4 = pcVar1 != (char *)0x0;
  for (pcVar1 = pcVar3; *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
    pcVar2 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789[]\\`_^{|}-",
                    (int)*pcVar1);
    if (pcVar2 == (char *)0x0) {
      bVar4 = true;
    }
  }
  if (bVar4) {
    pcVar3 = "1";
  }
  FUN_004cc0e8(in_ECX + 0x1c,"NICK %s",pcVar3);
  FUN_004cc0e8(in_ECX + 0x1c,"USER %s %s %s :%s",in_ECX + 0x264,"127.0.0.1",in_ECX + 0x2e8,
               in_ECX + 0x1e4);
  return;
}


