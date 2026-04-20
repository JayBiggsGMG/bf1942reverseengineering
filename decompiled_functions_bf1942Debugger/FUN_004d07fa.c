/*
 * Program: BF1942_r.exe
 * Function: FUN_004d07fa
 * Entry: 004d07fa
 * Naming: address-based
 */


void FUN_004d07fa(int param_1)

{
  size_t sVar1;
  DWORD DVar2;
  int unaff_ESI;
  int flags;
  char *_Format;
  sockaddr *to;
  int tolen;
  char local_104 [256];
  
  sprintf(local_104,"\\heartbeat\\%d\\gamename\\%s",*(undefined4 *)(unaff_ESI + 0xe4),unaff_ESI + 8)
  ;
  if (param_1 != 0) {
    _Format = "\\statechanged\\%d";
    sVar1 = strlen(local_104);
    sprintf(local_104 + sVar1,_Format,param_1);
  }
  tolen = 0x10;
  to = (sockaddr *)(unaff_ESI + 0xec);
  flags = 0;
  sVar1 = strlen(local_104);
  sendto(*(SOCKET *)(unaff_ESI + 4),local_104,sVar1,flags,to,tolen);
  DVar2 = GetTickCount();
  *(DWORD *)(unaff_ESI + 0xd8) = DVar2;
  return;
}


