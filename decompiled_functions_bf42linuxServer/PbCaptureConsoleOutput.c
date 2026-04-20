// Original: PbCaptureConsoleOutput
// Cleaned: PbCaptureConsoleOutput
// Address: 0x080E0520


void PbCaptureConsoleOutput(char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  
  pcVar1 = g_ConsoleCaptureBuf;
  if (g_ConsoleCaptureBuf != (char *)0x0) {
    sVar2 = strlen(g_ConsoleCaptureBuf);
    sVar3 = strlen(param_1);
    if ((int)(sVar3 + 1 + sVar2) < g_ConsoleCaptureBufLen) {
      strcpy(pcVar1 + sVar2,param_1);
      strcat(g_ConsoleCaptureBuf,"\n");
      return;
    }
  }
  return;
}

