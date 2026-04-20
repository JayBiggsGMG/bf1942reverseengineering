/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::safeRead
 * Entry: 00288428
 * Naming: semantic
 */


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, dice::ref2::io::FlatArchive::LZOBlockEntry&)
    */

ulonglong dice::ref2::io::safeRead(IStream *param_1,LZOBlockEntry *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,0xc);
  if ((ulonglong)(LZCOUNT(0xc - iVar1) << 0x20) >> 0x25 != 0) {
    *(uint *)param_2 =
         (uint)(byte)param_2[3] << 0x18 | (uint)(byte)param_2[2] << 0x10 |
         (uint)(byte)param_2[1] << 8 | (uint)(byte)*param_2;
    *(uint *)(param_2 + 4) =
         (uint)(byte)param_2[7] << 0x18 | (uint)(byte)param_2[6] << 0x10 |
         (uint)(byte)param_2[5] << 8 | (uint)(byte)param_2[4];
    *(uint *)(param_2 + 8) =
         (uint)(byte)param_2[0xb] << 0x18 | (uint)(byte)param_2[10] << 0x10 |
         (uint)(byte)param_2[9] << 8 | (uint)(byte)param_2[8];
  }
  return (ulonglong)(LZCOUNT(0xc - iVar1) << 0x20) >> 0x25;
}


