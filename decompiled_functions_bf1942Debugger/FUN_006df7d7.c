/*
 * Program: BF1942_r.exe
 * Function: FUN_006df7d7
 * Entry: 006df7d7
 * Naming: address-based
 */


short * FUN_006df7d7(byte *param_1,int param_2,byte *param_3)

{
  int iVar1;
  short *psVar2;
  byte *pbVar3;
  short *psVar4;
  short *psVar5;
  int local_10;
  int local_c;
  byte *local_8;
  
  iVar1 = (int)param_3;
  psVar2 = (short *)thunk_FUN_00494ed3((int)param_3 * (int)param_3 * 2);
  if (psVar2 != (short *)0x0) {
    if (param_2 == 0) {
      if (0 < (int)param_3) {
        param_3 = param_1;
        local_c = iVar1;
        psVar5 = psVar2;
        do {
          local_10 = iVar1;
          psVar4 = psVar5;
          pbVar3 = param_3;
          do {
            *psVar4 = (ushort)*pbVar3 << 8;
            psVar4 = psVar4 + 1;
            pbVar3 = pbVar3 + 1;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
          param_3 = param_3 + iVar1;
          psVar5 = psVar5 + iVar1;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
    }
    else if (0 < (int)param_3) {
      local_8 = param_1;
      local_10 = (int)param_3;
      param_3 = (byte *)psVar2;
      do {
        local_c = iVar1;
        pbVar3 = local_8;
        psVar5 = (short *)param_3;
        do {
          *psVar5 = (ushort)pbVar3[param_2 - (int)param_1] + (ushort)*pbVar3 * 0x100;
          psVar5 = psVar5 + 1;
          pbVar3 = pbVar3 + 1;
          local_c = local_c + -1;
        } while (local_c != 0);
        local_8 = local_8 + iVar1;
        param_3 = (byte *)((int)param_3 + iVar1 * 2);
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    thunk_FUN_00494f9e(param_1);
    if (param_2 != 0) {
      thunk_FUN_00494f9e(param_2);
    }
  }
  return psVar2;
}


