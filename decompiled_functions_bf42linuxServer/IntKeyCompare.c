// Original: IntKeyCompare
// Cleaned: IntKeyCompare
// Address: 0x08118840


int IntKeyCompare(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *param_2;
  iVar2 = ServerGetIntValue(*param_1,*(undefined4 *)(g_sortserverlist + 0x80),0,param_2);
  iVar3 = ServerGetIntValue(uVar1,*(undefined4 *)(g_sortserverlist + 0x80),0);
  iVar2 = iVar2 - iVar3;
  if (*(int *)(g_sortserverlist + 0x84) == 0) {
    iVar2 = -iVar2;
  }
  return iVar2;
}

