// Original: ciIsEnteringChannel
// Cleaned: ciIsEnteringChannel
// Address: 0x081042B0


undefined4 ciIsEnteringChannel(int param_1,char *param_2)

{
  int iVar1;
  char *__s1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = ArrayLength(*(undefined4 *)(param_1 + 900));
  iVar2 = iVar1;
  if (0 < iVar1) {
    do {
      __s1 = (char *)ArrayNth(*(undefined4 *)(param_1 + 900),iVar3,iVar2,iVar2);
      iVar2 = strcasecmp(__s1,param_2);
      if (iVar2 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}

