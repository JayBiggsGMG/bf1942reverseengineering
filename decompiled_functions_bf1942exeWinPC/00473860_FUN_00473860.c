// Function: FUN_00473860
// Address: 00473860


void FUN_00473860(undefined4 param_1,sockaddr *param_2)

{
  byte *pbVar1;
  char *_Str;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  char local_4c [12];
  byte local_40 [64];
  
  builtin_strncpy(local_4c,"\\ucount\\%d",0xb);
  local_4e = 100;
  local_50 = 0x70;
  local_4f = 0x69;
  local_4d = 0;
  iVar7 = 0;
  _Str = (char *)FUN_004735f0(param_1,&local_50);
  if ((*_Str == '\0') && (0 < DAT_00977fbc)) {
    puVar2 = &DAT_00a92940;
LAB_0047390d:
    for (iVar6 = puVar2[2]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)) {
      iVar7 = iVar7 + 1;
    }
  }
  else {
    iVar6 = atoi(_Str);
    iVar3 = 0;
    if (0 < DAT_00977fbc) {
      piVar5 = &DAT_00a92940;
      do {
        if (*piVar5 == iVar6) {
          puVar2 = &DAT_00a92940 + iVar3 * 4;
          if (puVar2 != (undefined4 *)0x0) goto LAB_0047390d;
          break;
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 4;
      } while (iVar3 < DAT_00977fbc);
    }
  }
  iVar7 = sprintf((char *)local_40,local_4c,iVar7);
  iVar6 = 0;
  if (0 < iVar7) {
    pbVar4 = &DAT_00977958;
    do {
      local_40[iVar6] = local_40[iVar6] ^ *pbVar4;
      pbVar1 = pbVar4 + 1;
      pbVar4 = pbVar4 + 1;
      if (*pbVar1 == 0) {
        pbVar4 = &DAT_00977958;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  sendto(DAT_00957a90,(char *)local_40,iVar7,0,param_2,0x10);
  return;
}


