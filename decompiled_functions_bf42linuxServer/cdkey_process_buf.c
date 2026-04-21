// Original: cdkey_process_buf
// Cleaned: process::buf
// Address: 0x08114A00


void cdkey_process_buf(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  char local_70 [20];
  char local_5c [16];
  char local_4c [15];
  char acStack_3d [45];
  
  builtin_strncpy(local_70 + 4,"ucount",7);
  builtin_strncpy(local_70,"uok",4);
  builtin_strncpy(local_4c,"unok",5);
  builtin_strncpy(local_5c,"ison",5);
  xcode_buf(param_1,param_2);
  acStack_3d[1] = '\0';
  if (*param_1 == '\\') {
    pcVar2 = strchr(param_1 + 1,0x5c);
    if (pcVar2 == (char *)0x0) {
      return;
    }
    iVar1 = (int)pcVar2 - (int)param_1;
    if (iVar1 < 0x21) {
      strncpy(acStack_3d + 1,param_1 + 1,iVar1 - 1);
      acStack_3d[iVar1] = '\0';
    }
  }
  if (acStack_3d[1] != '\0') {
    pcVar2 = acStack_3d + 1;
    iVar1 = strcmp(pcVar2,local_70);
    if (iVar1 == 0) {
      uVar3 = 1;
      uVar4 = extraout_ECX;
    }
    else {
      iVar1 = strcmp(pcVar2,local_4c);
      if (iVar1 != 0) {
        iVar1 = strcmp(pcVar2,local_5c);
        if (iVar1 == 0) {
          process_ison(param_1,param_3,pcVar2,pcVar2);
          return;
        }
        iVar1 = strcmp(pcVar2,local_70 + 4);
        if (iVar1 != 0) {
          return;
        }
        process_ucount(param_1,param_3,0,0);
        return;
      }
      uVar3 = 0;
      uVar4 = 0;
    }
    process_oks(param_1,uVar3,uVar4,uVar4);
  }
  return;
}

