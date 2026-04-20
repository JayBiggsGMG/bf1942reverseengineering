// Original: StrNoCaseKeyCompare
// Cleaned: StrNoCaseKeyCompare
// Address: 0x081189B0


int StrNoCaseKeyCompare(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char *__s2;
  char *__s1;
  int iVar2;
  
  uVar1 = *param_1;
  __s2 = (char *)ServerGetStringValue
                           (*param_2,*(undefined4 *)(g_sortserverlist + 0x80),&DAT_08663f96,param_1)
  ;
  __s1 = (char *)ServerGetStringValue(uVar1,*(undefined4 *)(g_sortserverlist + 0x80),&DAT_08663f96);
  iVar2 = strcasecmp(__s1,__s2);
  if (*(int *)(g_sortserverlist + 0x84) == 0) {
    iVar2 = -iVar2;
  }
  return iVar2;
}

