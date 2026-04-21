// Original: ServerListParseInfoList
// Cleaned: ServerListParseInfoList
// Address: 0x08117CE0


int ServerListParseInfoList(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__src;
  size_t __n;
  undefined1 auStack_69 [9];
  undefined4 local_60;
  char local_5c [76];
  
  iVar3 = *(int *)(param_1 + 0x5b4);
  if (iVar3 == 1) {
    iVar3 = CountSlashOffset(param_2,param_3,2,1);
    if (iVar3 == -1) {
      return 0;
    }
    __n = iVar3 - 2;
    __src = (char *)(param_2 + 1);
    iVar2 = iVar3;
    strncpy(local_5c,__src,__n);
    local_5c[iVar3 + -2] = '\0';
    local_60 = goastrdup(local_5c,__src,__n,iVar2);
    TableEnter(*(undefined4 *)(param_1 + 0x94),&local_60);
    iVar2 = 0;
    if (0 < fieldcount_2) {
      do {
        if ((&fieldlist_1)[iVar2] == 0) {
          iVar4 = fieldcount_2 + -1;
          (&fieldlist_1)[iVar2] = local_60;
          if (iVar2 != iVar4) {
            return iVar3 + -1;
          }
          *(undefined4 *)(param_1 + 0x5b4) = 2;
          return iVar3 + -1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < fieldcount_2);
    }
LAB_08117d0b:
    iVar3 = -1;
  }
  else {
    if (iVar3 == 0) {
      iVar3 = CountSlashOffset(param_2,param_3,3,0);
      if (iVar3 == -1) {
        return 0;
      }
      if (iVar3 < 0xc) {
        return -1;
      }
      strncpy(local_5c,(char *)(param_2 + 0xc),iVar3 - 0xc);
      auStack_69[iVar3] = 0;
      iVar2 = __strtol_internal(local_5c,0,10,0);
      if (0x14 < iVar2) {
        fieldcount_2 = iVar2;
        return -1;
      }
      iVar4 = 0;
      fieldcount_2 = iVar2;
      *(undefined4 *)(param_1 + 0x5b4) = 1;
      if (0 < iVar2) {
        do {
          (&fieldlist_1)[iVar4] = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
    }
    else {
      if (iVar3 != 2) goto LAB_08117d0b;
      iVar3 = CountSlashOffset(param_2,param_3,fieldcount_2 + 1);
      if (iVar3 == -1) {
        return 0;
      }
      uVar1 = ServerListAddServerData
                        (param_1,&fieldlist_1,fieldcount_2,param_2,*(undefined4 *)(param_1 + 0x90));
      *(undefined1 *)(iVar3 + -1 + param_2) = 0x5c;
      (**(code **)(param_1 + 0x78))(param_1,2,*(undefined4 *)(param_1 + 0x7c),uVar1,0);
    }
    iVar3 = iVar3 + -1;
  }
  return iVar3;
}

