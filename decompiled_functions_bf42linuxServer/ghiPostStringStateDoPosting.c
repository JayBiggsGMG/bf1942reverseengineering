// Original: ghiPostStringStateDoPosting
// Cleaned: ghiPostStringStateDoPosting
// Address: 0x080F9880


char ghiPostStringStateDoPosting(int *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_14;
  
  iVar5 = *param_1;
  if (*(int *)(iVar5 + 0xc) != 0) {
    if ((*(int *)(*(int *)(param_2 + 0xfc) + 0xc) != 0) || (*(int *)(iVar5 + 0x10) == 0)) {
      iVar6 = *(int *)(iVar5 + 0xc) - param_1[1];
      iVar5 = ghiDoSend(param_2,*(undefined4 *)(iVar5 + 8),iVar6,param_1[1]);
      if (iVar5 == -1) {
        return '\0';
      }
      param_1[1] = param_1[1] + iVar5;
      return (iVar5 != iVar6) + '\x01';
    }
    pcVar1 = *(char **)(iVar5 + 8);
    local_14 = DAT_0866f9cc;
    iVar5 = (int)*pcVar1;
    if (iVar5 != 0) {
      iVar6 = 0;
      do {
        pcVar3 = strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_@-.*",iVar5)
        ;
        uVar2 = local_14;
        if (pcVar3 == (char *)0x0) {
          if (iVar5 == 0x20) {
            iVar5 = 0x2b;
            goto LAB_080f98e7;
          }
          iVar4 = iVar5;
          if (iVar5 < 0) {
            iVar4 = iVar5 + 0xf;
          }
          iVar4 = iVar4 >> 4;
          local_14._3_1_ = SUB41(uVar2,3);
          local_14._0_3_ =
               CONCAT12("0123456789ABCDEF"[iVar5 + iVar4 * -0x10],
                        CONCAT11("0123456789ABCDEF"[iVar4],(undefined1)local_14));
          ghiAppendDataToBuffer
                    (param_2 + 0x48,&local_14,3,
                     CONCAT31((int3)((uint)(iVar4 * 0x10) >> 8),
                              "0123456789ABCDEF"[iVar5 + iVar4 * -0x10]));
        }
        else {
LAB_080f98e7:
          ghiAppendCharToBuffer(param_2 + 0x48,iVar5,pcVar3,pcVar3);
        }
        iVar6 = iVar6 + 1;
        iVar5 = (int)pcVar1[iVar6];
      } while (iVar5 != 0);
    }
  }
  return '\x01';
}

