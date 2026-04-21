// Original: areaInStrategicRegionCount
// Cleaned: areaInStrategicRegionCount
// Address: 0x08483840


/* dice::bf::ai::AIPathfinding::areaInStrategicRegionCount(unsigned int, dice::bf::ai::MapPos
   const&, bool*) const */

char __thiscall
dice::bf::ai::AIPathfinding::areaInStrategicRegionCount
          (AIPathfinding *this,uint param_1,MapPos *param_2,bool *param_3)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc);
  iVar2 = (((*(int *)(param_2 + 8) >> 6) << ((byte)*(undefined4 *)(iVar2 + 0xc5c4) & 0x1f)) +
          (*(int *)param_2 >> 6)) * 0x10 + *(int *)(iVar2 + 0xc5b8);
  if (param_3 != (bool *)0x0) {
    *param_3 = (bool)(*(byte *)(iVar2 + 4) >> 6 & 1);
  }
  bVar1 = *(byte *)(iVar2 + 0xc);
  return ((bVar1 >> 4 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 6 & 1)) - ((char)bVar1 >> 7);
}

