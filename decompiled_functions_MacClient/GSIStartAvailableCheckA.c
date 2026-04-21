/*
 * Program: Battlefield 1942
 * Function: _GSIStartAvailableCheckA
 * Entry: 0026e940
 * Naming: semantic
 */


void _GSIStartAvailableCheckA(undefined8 param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;
  char *pcVar5;
  char acStack_50 [80];
  
  pcVar5 = (char *)param_1;
  pcVar1 = _strcpy(&___GSIACGamename,pcVar5);
  DAT_009bb778 = -1;
  _SocketStartUp(pcVar1);
  pcVar1 = acStack_50;
  if (_GSIACHostname == '\0') {
    _sprintf(acStack_50,"%s.available.gamespy.com",param_1);
  }
  else {
    pcVar1 = &_GSIACHostname;
  }
  iVar2 = FUN_0026e85c(pcVar1,0x6cfc,&DAT_009bb77c);
  if (iVar2 != 0) {
    DAT_009bb778 = _socket(2,2,0x11);
    if (((longlong)DAT_009bb778 + 0x10000U & 0xffffffff) != 0xffff) {
      _SetSockBlocking((longlong)DAT_009bb778,0);
      DAT_009bb78c = 9;
      sVar3 = _strlen(pcVar5);
      pvVar4 = _memcpy(&DAT_009bb791,pcVar5,sVar3 + 1);
      DAT_009bb7cc = sVar3 + 6;
      FUN_0026e8dc(pvVar4);
      DAT_009bb7d4 = 0;
    }
  }
  return;
}


