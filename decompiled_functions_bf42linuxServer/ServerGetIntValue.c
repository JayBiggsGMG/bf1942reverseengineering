// Original: ServerGetIntValue
// Cleaned: ServerGetIntValue
// Address: 0x08116C40


undefined4 ServerGetIntValue(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = 5;
  bVar5 = &stack0x00000000 == (undefined1 *)0x1c;
  pcVar3 = param_2;
  pcVar4 = "ping";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    uVar1 = ServerGetPing();
    return uVar1;
  }
  iVar2 = ServerRuleLookup(param_1,param_2,param_3,param_3);
  if (iVar2 != 0) {
    param_3 = __strtol_internal(*(undefined4 *)(iVar2 + 4),0,10,0);
  }
  return param_3;
}

