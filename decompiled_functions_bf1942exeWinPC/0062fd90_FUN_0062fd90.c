// Function: FUN_0062fd90
// Address: 0062fd90


short * FUN_0062fd90(byte *param_1,int param_2,int param_3)

{
  short *psVar1;
  byte *pbVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  byte *pbVar7;
  int local_8;
  
  iVar4 = param_3;
  psVar1 = (short *)FUN_0045baf0(param_3 * param_3 * 2);
  if (psVar1 != (short *)0x0) {
    if (param_2 == 0) {
      psVar3 = psVar1;
      pbVar2 = param_1;
      iVar5 = iVar4;
      pbVar7 = param_1;
      psVar6 = psVar1;
      if (0 < param_3) {
        do {
          do {
            *psVar3 = (ushort)*pbVar2 << 8;
            iVar5 = iVar5 + -1;
            psVar3 = psVar3 + 1;
            pbVar2 = pbVar2 + 1;
          } while (iVar5 != 0);
          param_3 = param_3 + -1;
          psVar3 = psVar6 + iVar4;
          pbVar2 = pbVar7 + iVar4;
          iVar5 = iVar4;
          pbVar7 = pbVar7 + iVar4;
          psVar6 = psVar6 + iVar4;
        } while (param_3 != 0);
      }
    }
    else if (0 < param_3) {
      local_8 = param_3;
      pbVar2 = param_1;
      psVar3 = psVar1;
      psVar6 = psVar1;
      pbVar7 = param_1;
      do {
        do {
          *psVar3 = (ushort)pbVar2[param_2 - (int)param_1] + (ushort)*pbVar2 * 0x100;
          iVar4 = iVar4 + -1;
          pbVar2 = pbVar2 + 1;
          psVar3 = psVar3 + 1;
        } while (iVar4 != 0);
        psVar3 = psVar6 + param_3;
        pbVar2 = pbVar7 + param_3;
        local_8 = local_8 + -1;
        iVar4 = param_3;
        psVar6 = psVar3;
        pbVar7 = pbVar2;
      } while (local_8 != 0);
    }
    FUN_0045bb60(param_1);
    if (param_2 != 0) {
      FUN_0045bb60(param_2);
    }
    return psVar1;
  }
  return (short *)0x0;
}


