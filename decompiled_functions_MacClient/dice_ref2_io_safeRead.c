/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::safeRead
 * Entry: 002883a0
 * Naming: semantic
 */


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, dice::ref2::io::FlatArchive::File&) */

ulonglong dice::ref2::io::safeRead(IStream *param_1,File *param_2)

{
  File FVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,0x18);
  if ((ulonglong)(LZCOUNT(0x18 - iVar3) << 0x20) >> 0x25 != 0) {
    *(uint *)param_2 =
         (uint)(byte)param_2[3] << 0x18 | (uint)(byte)param_2[2] << 0x10 |
         (uint)(byte)param_2[1] << 8 | (uint)(byte)*param_2;
    *(uint *)(param_2 + 4) =
         (uint)(byte)param_2[7] << 0x18 | (uint)(byte)param_2[6] << 0x10 |
         (uint)(byte)param_2[5] << 8 | (uint)(byte)param_2[4];
    *(uint *)(param_2 + 8) =
         (uint)(byte)param_2[0xb] << 0x18 | (uint)(byte)param_2[10] << 0x10 |
         (uint)(byte)param_2[9] << 8 | (uint)(byte)param_2[8];
    FVar1 = param_2[0x10];
    uVar2 = *(uint *)(param_2 + 0xc);
    *(uint *)(param_2 + 0x10) =
         uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
    *(uint *)(param_2 + 0xc) =
         (uint)(byte)param_2[0x13] << 0x18 | (uint)(byte)param_2[0x12] << 0x10 |
         (uint)(byte)param_2[0x11] << 8 | (uint)(byte)FVar1;
  }
  return (ulonglong)(LZCOUNT(0x18 - iVar3) << 0x20) >> 0x25;
}


