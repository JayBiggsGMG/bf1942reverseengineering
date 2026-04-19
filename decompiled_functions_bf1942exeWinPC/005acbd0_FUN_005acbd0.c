// Function: FUN_005acbd0
// Address: 005acbd0


undefined4 __thiscall FUN_005acbd0(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar2 = (char *)FUN_0045baf0(0x20);
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)pcVar2 - (int)param_2] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = tolower((int)*pcVar2);
  *pcVar2 = (char)iVar4;
  DAT_009ab634 = param_2;
  DAT_009ab638 = pcVar2;
  DAT_009ab63c = param_3;
  return param_1;
}


