/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::safeRead
 * Entry: 002bbee8
 * Naming: semantic
 */


/* dice::ref2::io::safeRead(dice::ref2::io::IStream*, int&) */

ulonglong dice::ref2::io::safeRead(IStream *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,param_2,4);
  *param_2 = (uint)(byte)*param_2 << 0x18 | (uint)*(byte *)((int)param_2 + 2) << 0x10 |
             (uint)*(byte *)((int)param_2 + 1) << 8 | (uint)*(byte *)param_2;
  return (ulonglong)(LZCOUNT(4 - iVar1) << 0x20) >> 0x25;
}


