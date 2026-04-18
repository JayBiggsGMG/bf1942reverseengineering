// Function: FUN_0046f1b0
// Address: 0046f1b0


undefined4 FUN_0046f1b0(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  
  cVar2 = *param_2;
  pcVar3 = param_2;
  while (cVar2 == ' ') {
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
  }
  cVar2 = *pcVar3;
  while (cVar2 != '\0') {
    if (cVar2 == ' ') goto LAB_0046f1e2;
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
  }
  cVar2 = *pcVar3;
  while (cVar2 == ' ') {
LAB_0046f1e2:
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
  }
  iVar4 = _stricmp(param_1,"set_cl_punkbuster");
  if (iVar4 == 0) {
    atoi(param_2);
    FUN_0045acf0();
  }
  return 0;
}


