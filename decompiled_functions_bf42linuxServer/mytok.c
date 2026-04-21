// Original: mytok
// Cleaned: mytok
// Address: 0x081166F0


uint mytok(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  if (param_1 != (char *)0x0) {
    thestr_0 = param_1;
  }
  cVar1 = *thestr_0;
  pcVar2 = thestr_0;
  while ((cVar1 != '\0' && (cVar1 != param_2))) {
    cVar1 = pcVar2[1];
    pcVar2 = pcVar2 + 1;
  }
  uVar3 = (uint)thestr_0 & (pcVar2 == thestr_0) - 1;
  thestr_0 = pcVar2;
  if (*pcVar2 != '\0') {
    *pcVar2 = '\0';
    thestr_0 = thestr_0 + 1;
  }
  return uVar3;
}

