// Function: FUN_004740a0
// Address: 004740a0


void __fastcall FUN_004740a0(char *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
  byte local_3c [12];
  byte local_30 [8];
  byte local_28 [40];
  
  local_3c[0] = 0x75;
  local_3c[4] = 0x75;
  local_28[0] = 0x75;
  local_28[3] = 0x75;
  iVar5 = 0;
  local_3c[1] = 0x6f;
  local_3c[6] = 0x6f;
  local_30[2] = 0x6f;
  local_28[2] = 0x6f;
  local_3c[2] = 0x6b;
  local_3c[3] = 0;
  local_3c[5] = 0x6e;
  local_3c[7] = 0x6b;
  local_3c[8] = 0;
  local_30[0] = 0x69;
  local_30[1] = 0x73;
  local_30[3] = 0x6e;
  local_30[4] = 0;
  local_28[1] = 99;
  local_28[4] = 0x6e;
  local_28[5] = 0x74;
  local_28[6] = 0;
  pbVar2 = &DAT_00977958;
  if (0 < param_2) {
    do {
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      param_1[iVar5] = param_1[iVar5] ^ bVar1;
      if (*pbVar2 == 0) {
        pbVar2 = &DAT_00977958;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_2);
  }
  local_28[8] = '\0';
  if (*param_1 == '\\') {
    pcVar3 = strchr(param_1 + 1,0x5c);
    if (pcVar3 != (char *)0x0) {
      iVar5 = (int)pcVar3 - (int)param_1;
      if (iVar5 < 0x21) {
        strncpy((char *)(local_28 + 8),param_1 + 1,iVar5 - 1);
        local_28[iVar5 + 7] = 0;
      }
      if (local_28[8] != '\0') {
        pbVar2 = local_3c;
        pbVar4 = local_28 + 8;
        do {
          bVar1 = *pbVar4;
          bVar6 = bVar1 < *pbVar2;
          if (bVar1 != *pbVar2) {
LAB_004741be:
            iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_004741c3;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar6 = bVar1 < pbVar2[1];
          if (bVar1 != pbVar2[1]) goto LAB_004741be;
          pbVar4 = pbVar4 + 2;
          pbVar2 = pbVar2 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_004741c3:
        if (iVar5 == 0) {
          FUN_00473770(param_1,1);
          return;
        }
        pbVar2 = local_3c + 4;
        pbVar4 = local_28 + 8;
        do {
          bVar1 = *pbVar4;
          bVar6 = bVar1 < *pbVar2;
          if (bVar1 != *pbVar2) {
LAB_00474209:
            iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_0047420e;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar6 = bVar1 < pbVar2[1];
          if (bVar1 != pbVar2[1]) goto LAB_00474209;
          pbVar4 = pbVar4 + 2;
          pbVar2 = pbVar2 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_0047420e:
        if (iVar5 == 0) {
          FUN_00473770(param_1,0);
          return;
        }
        pbVar2 = local_30;
        pbVar4 = local_28 + 8;
        do {
          bVar1 = *pbVar4;
          bVar6 = bVar1 < *pbVar2;
          if (bVar1 != *pbVar2) {
LAB_00474258:
            iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_0047425d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar6 = bVar1 < pbVar2[1];
          if (bVar1 != pbVar2[1]) goto LAB_00474258;
          pbVar4 = pbVar4 + 2;
          pbVar2 = pbVar2 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_0047425d:
        if (iVar5 == 0) {
          FUN_00473980(param_3);
          return;
        }
        pbVar2 = local_28;
        pbVar4 = local_28 + 8;
        do {
          bVar1 = *pbVar4;
          bVar6 = bVar1 < *pbVar2;
          if (bVar1 != *pbVar2) {
LAB_004742a8:
            iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_004742ad;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar6 = bVar1 < pbVar2[1];
          if (bVar1 != pbVar2[1]) goto LAB_004742a8;
          pbVar4 = pbVar4 + 2;
          pbVar2 = pbVar2 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_004742ad:
        if (iVar5 == 0) {
          FUN_00473860(param_1,param_3);
        }
      }
    }
  }
  return;
}


