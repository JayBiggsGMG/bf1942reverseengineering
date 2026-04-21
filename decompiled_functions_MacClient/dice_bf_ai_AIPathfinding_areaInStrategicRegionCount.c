/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::areaInStrategicRegionCount
 * Entry: 0072b8d8
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::areaInStrategicRegionCount(unsigned int, dice::bf::ai::MapPos
   const&, __bool8*) const */

longlong __thiscall
dice::bf::ai::AIPathfinding::areaInStrategicRegionCount
          (AIPathfinding *this,uint param_1,MapPos *param_2,__bool8 *param_3)

{
  ulonglong uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14);
  iVar2 = *(int *)(iVar2 + 0xc5c0) +
          (((*(int *)(param_2 + 8) >> 6) << (*(uint *)(iVar2 + 0xc5cc) & 0x3f)) +
          (*(int *)param_2 >> 6)) * 0x10;
  if (param_3 != (__bool8 *)0x0) {
    *param_3 = (byte)(((ulonglong)*(byte *)(iVar2 + 4) << 0x20) >> 0x26) & 1;
  }
  uVar1 = (ulonglong)*(byte *)(iVar2 + 0xc);
  return ((uVar1 << 0x20) >> 0x27) + ((uVar1 << 0x20) >> 0x26 & 1) +
         ((uVar1 << 0x20) >> 0x24 & 1) + ((uVar1 << 0x20) >> 0x25 & 1);
}


