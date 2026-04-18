// Function: FUN_00477bb0
// Address: 00477bb0


void FUN_00477bb0(void)

{
  char cVar1;
  char *_Dest;
  char *pcVar2;
  DWORD DVar3;
  int unaff_ESI;
  int unaff_EDI;
  char local_100 [256];
  
  sprintf(local_100,"\\heartbeat\\%d\\gamename\\%s",*(undefined4 *)(unaff_ESI + 0xe4),unaff_ESI + 8)
  ;
  if (unaff_EDI != 0) {
    pcVar2 = local_100;
    do {
      _Dest = pcVar2;
      pcVar2 = _Dest + 1;
    } while (*_Dest != '\0');
    sprintf(_Dest,"\\statechanged\\%d");
  }
  pcVar2 = local_100;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  sendto(*(SOCKET *)(unaff_ESI + 4),local_100,(int)pcVar2 - (int)(local_100 + 1),0,
         (sockaddr *)(unaff_ESI + 0xec),0x10);
  DVar3 = GetTickCount();
  *(DWORD *)(unaff_ESI + 0xd8) = DVar3;
  return;
}


