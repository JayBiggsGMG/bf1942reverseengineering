// Original: ciNickHandler
// Cleaned: ciNickHandler
// Address: 0x08106B70


void ciNickHandler(int param_1,int param_2)

{
  char *__s1;
  char *__src;
  int iVar1;
  int iVar2;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  undefined4 local_2c;
  char *local_28;
  char *local_24;
  
  if (*(int *)(param_2 + 0x24) == 1) {
    __s1 = *(char **)(param_2 + 8);
    __src = (char *)**(undefined4 **)(param_2 + 0x20);
    iVar1 = strcasecmp(__s1,(char *)(param_1 + 0x164));
    if (iVar1 == 0) {
      strncpy((char *)(param_1 + 0x164),__src,0x80);
      *(undefined1 *)(param_1 + 0x1e3) = 0;
      local_2c = 9;
      local_28 = __s1;
      local_24 = __src;
      iVar2 = ciFindFilter(param_1,1,&local_2c,iVar1);
      iVar1 = 0;
      if (iVar2 != 0) {
        local_3c = 1;
        local_38 = __s1;
        local_34 = __src;
        iVar1 = ciFinishFilter(param_1,iVar2,&local_3c,iVar2);
      }
    }
    ciUserChangedNick(param_1,__s1,__src,iVar1);
  }
  return;
}

