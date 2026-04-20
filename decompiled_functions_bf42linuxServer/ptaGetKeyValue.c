// Original: ptaGetKeyValue
// Cleaned: ptaGetKeyValue
// Address: 0x080FAAB0


undefined1 * ptaGetKeyValue(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  size_t sVar4;
  uint __n;
  
  pcVar2 = strstr(param_1,param_2);
  puVar3 = (undefined1 *)0x0;
  if (pcVar2 != (char *)0x0) {
    sVar4 = strlen(param_2);
    pcVar2 = pcVar2 + sVar4;
    __n = 0;
    cVar1 = *pcVar2;
    while ((cVar1 != '\0' && (cVar1 != '\\'))) {
      __n = __n + 1;
      cVar1 = pcVar2[__n];
    }
    if (0xff < __n) {
      __n = 0xff;
    }
    memcpy(value_0,pcVar2,__n);
    value_0[__n] = 0;
    puVar3 = value_0;
  }
  return puVar3;
}

