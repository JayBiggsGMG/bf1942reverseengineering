/*
 * Program: Battlefield 1942
 * Function: FUN_0038863c
 * Entry: 0038863c
 * Naming: address-based
 */


void FUN_0038863c(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  param_1[0x59] = *param_1 - param_3;
  iVar4 = (int)param_1 + param_2 * 2;
  param_1[0x5a] = param_2;
  while( true ) {
    bVar1 = param_3 == 0;
    param_3 = param_3 + -1;
    if (bVar1) break;
    iVar3 = (int)param_1 +
            (((uint)*(byte *)((int)param_1 + param_2 + 0x16e) ^
             ((uint)*(byte *)((int)param_1 + param_2 + 0x16c) << 5 ^
             (uint)*(byte *)((int)param_1 + param_2 + 0x16d)) << 5) * 0x9f5f >> 4 & 0x7ffe);
    *(undefined2 *)(iVar4 + 0x1516c) = *(undefined2 *)(iVar3 + 0xd16c);
    *(short *)(iVar3 + 0xd16c) = (short)param_2;
    *(short *)(&DAT_0002e16a + iVar4) = (short)param_1[1] + 1;
    sVar2 = *(short *)(&LAB_00047168 + iVar3);
    *(ushort *)(&LAB_00047168 + iVar3) = sVar2 + 1U;
    if (0xbfff < (ushort)(sVar2 + 1U)) {
      ___msl_assertion_failed("s->llen3[key] <= SWD_N","lzo_swd.ch",s_swd_insertdict_009255c4,0xcd);
    }
    iVar4 = iVar4 + 2;
    *(short *)((int)param_1 +
              (uint)CONCAT11(*(undefined1 *)((int)param_1 + param_2 + 0x16d),
                             *(undefined1 *)((int)param_1 + param_2 + 0x16c)) * 2 + 0x4f168) =
         (short)param_2;
    param_2 = param_2 + 1;
  }
  return;
}


