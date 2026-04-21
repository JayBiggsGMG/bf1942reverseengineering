// Original: gzgets
// Cleaned: gzgets
// Address: 0x080FD780


char * __regparm2
gzgets(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  if ((param_4 == (char *)0x0) || (pcVar2 = param_4, param_5 < 1)) {
    pcVar2 = (char *)0x0;
  }
  else {
    while (param_5 = param_5 + -1, 0 < param_5) {
      uVar3 = gzread(param_3,pcVar2,1,param_2);
      param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if (((int)uVar3 != 1) || (cVar1 = *pcVar2, pcVar2 = pcVar2 + 1, cVar1 == '\n')) break;
    }
    *pcVar2 = '\0';
    if ((param_4 != pcVar2) || (pcVar2 = (char *)0x0, param_5 < 1)) {
      pcVar2 = param_4;
    }
  }
  return pcVar2;
}

