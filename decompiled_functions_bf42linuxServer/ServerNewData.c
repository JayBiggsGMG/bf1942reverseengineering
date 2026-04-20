// Original: ServerNewData
// Cleaned: ServerNewData
// Address: 0x08116820


char * ServerNewData(int param_1,char *param_2,int param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char *unaff_EDI;
  char *pcVar8;
  bool bVar9;
  int local_24;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_24 = 0;
  pcVar3 = (char *)ServerNew(0,0,param_4,param_5);
  pcVar4 = (char *)mytok(param_3 + 1,0x5c);
  pcVar6 = param_2;
  if ((int)param_2 < 1) {
    return pcVar3;
  }
  do {
    pcVar2 = *(char **)(param_1 + local_24 * 4);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    if (((*pcVar2 == 'i') && (pcVar2[1] == 'p')) && (pcVar2[2] == '\0')) {
      uVar5 = ServerSetAddressFromString(pcVar3,pcVar4,pcVar6,pcVar6);
    }
    else {
      if (param_4 == 6) {
        iVar7 = 6;
        bVar9 = true;
        pcVar6 = pcVar2;
        pcVar8 = "other";
        do {
          unaff_EDI = pcVar8;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          unaff_EDI = pcVar8 + 1;
          bVar9 = *pcVar6 == *pcVar8;
          pcVar6 = pcVar6 + 1;
          pcVar8 = unaff_EDI;
        } while (bVar9);
        if (bVar9) {
          cVar1 = *pcVar4;
          pcVar6 = pcVar4;
          while (cVar1 != '\0') {
            if (cVar1 == '\x01') {
              *pcVar6 = '\\';
            }
            pcVar6 = pcVar6 + 1;
            cVar1 = *pcVar6;
          }
          uVar5 = ServerParseKeyVals(pcVar3,pcVar4,0,0);
          goto LAB_081168c9;
        }
      }
      local_1c = LookupKey(pcVar3,pcVar2,unaff_EDI,unaff_EDI);
      local_18 = LookupKey(pcVar3,pcVar4);
      uVar5 = TableEnter(*(undefined4 *)(pcVar3 + 0xc),&local_1c);
      unaff_EDI = pcVar3;
    }
LAB_081168c9:
    local_24 = local_24 + 1;
    if ((int)param_2 <= local_24) {
      return pcVar3;
    }
    pcVar6 = (char *)mytok(0,0x5c,uVar5,uVar5);
    pcVar4 = pcVar6;
  } while( true );
}

