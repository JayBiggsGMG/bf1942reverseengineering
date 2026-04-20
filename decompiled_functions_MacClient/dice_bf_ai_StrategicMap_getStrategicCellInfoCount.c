/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::getStrategicCellInfoCount
 * Entry: 008e8878
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::getStrategicCellInfoCount(dice::bf::ai::MapPos const&, __bool8*)
   const */

longlong __thiscall
dice::bf::ai::StrategicMap::getStrategicCellInfoCount
          (StrategicMap *this,MapPos *param_1,__bool8 *param_2)

{
  ulonglong uVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0xc) +
          (((*(int *)(param_1 + 8) >> 6) << (*(uint *)(this + 0x18) & 0x3f)) +
          (*(int *)param_1 >> 6)) * 0x10;
  if (param_2 != (__bool8 *)0x0) {
    *param_2 = (byte)(((ulonglong)*(byte *)(iVar2 + 4) << 0x20) >> 0x26) & 1;
  }
  uVar1 = (ulonglong)*(byte *)(iVar2 + 0xc);
  return ((uVar1 << 0x20) >> 0x27) + ((uVar1 << 0x20) >> 0x26 & 1) +
         ((uVar1 << 0x20) >> 0x24 & 1) + ((uVar1 << 0x20) >> 0x25 & 1);
}


