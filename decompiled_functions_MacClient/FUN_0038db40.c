/*
 * Program: Battlefield 1942
 * Function: FUN_0038db40
 * Entry: 0038db40
 * Naming: address-based
 */


void FUN_0038db40(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  
  param_1[0x15] = *param_1 - param_3;
  iVar4 = (int)param_1 + param_2 * 2;
  param_1[0x16] = param_2;
  while( true ) {
    bVar1 = param_3 == 0;
    param_3 = param_3 + -1;
    if (bVar1) break;
    uVar2 = ((uint)*(byte *)((int)param_1 + param_2 + 0x5e) ^
            ((uint)*(byte *)((int)param_1 + param_2 + 0x5c) << 5 ^
            (uint)*(byte *)((int)param_1 + param_2 + 0x5d)) << 5) * 0x9f5f >> 4 & 0x7ffe;
    *(undefined2 *)(iVar4 + 0xb05c) =
         *(undefined2 *)
          ((int)param_1 +
          (int)(
               "/System/Library/Frameworks/CoreServices.framework/Versions/A/Frameworks/SearchKit.framework/Versions/A/SearchKit"
               + uVar2 + 0x24));
    *(short *)((int)param_1 +
              (int)(
                   "/System/Library/Frameworks/CoreServices.framework/Versions/A/Frameworks/SearchKit.framework/Versions/A/SearchKit"
                   + uVar2 + 0x24)) = (short)param_2;
    *(short *)(iVar4 + 0x1005a) = (short)param_1[1] + 1;
    uVar3 = *(short *)((int)param_1 + uVar2 + 0x15058) + 1;
    *(ushort *)((int)param_1 + uVar2 + 0x15058) = uVar3;
    if (0x1fff < uVar3) {
      ___msl_assertion_failed("s->llen3[key] <= SWD_N","lzo_swd.ch",s_swd_insertdict_00925794,0xcd);
    }
    iVar4 = iVar4 + 2;
    *(short *)((int)param_1 +
              (uint)CONCAT11(*(undefined1 *)((int)param_1 + param_2 + 0x5d),
                             *(undefined1 *)((int)param_1 + param_2 + 0x5c)) * 2 + 0x1d058) =
         (short)param_2;
    param_2 = param_2 + 1;
  }
  return;
}


