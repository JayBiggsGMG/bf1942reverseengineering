// Original: ServerGetStringValue
// Cleaned: ServerGetStringValue
// Address: 0x08116BD0


undefined4 ServerGetStringValue(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  bVar5 = param_1 == 0;
  if (!bVar5) {
    iVar2 = 9;
    pcVar3 = param_2;
    pcVar4 = "hostaddr";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      uVar1 = ServerGetAddress();
      return uVar1;
    }
    iVar2 = ServerRuleLookup(param_1,param_2,iVar2,iVar2);
    if (iVar2 != 0) {
      param_3 = *(undefined4 *)(iVar2 + 4);
    }
  }
  return param_3;
}

