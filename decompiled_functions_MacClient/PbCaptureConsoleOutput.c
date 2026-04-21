/*
 * Program: Battlefield 1942
 * Function: _PbCaptureConsoleOutput
 * Entry: 0002d9c4
 * Naming: semantic
 */


longlong _PbCaptureConsoleOutput(longlong param_1)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar4;
  char *pcVar3;
  
  pcVar4 = _g_ConsoleCaptureBuf;
  if (_g_ConsoleCaptureBuf != (char *)0x0) {
    sVar1 = _strlen(_g_ConsoleCaptureBuf);
    pcVar3 = (char *)param_1;
    sVar2 = _strlen(pcVar3);
    param_1 = (longlong)(int)sVar1 + (longlong)(int)sVar2;
    if ((int)param_1 + 1 < _g_ConsoleCaptureBufLen) {
      _strcpy(pcVar4 + sVar1,pcVar3);
      pcVar4 = _strcat(_g_ConsoleCaptureBuf,"\n");
      param_1 = (longlong)(int)pcVar4;
    }
  }
  return param_1;
}


