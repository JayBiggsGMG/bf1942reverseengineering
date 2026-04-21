// Original: getStrategicPositionsWithInRadius
// Cleaned: getStrategicPositionsWithInRadius
// Address: 0x08485D00


/* dice::bf::ai::AIPathfinding::getStrategicPositionsWithInRadius(int, dice::bf::ai::MapPos const&,
   float, std::vector<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >&) */

undefined4
dice::bf::ai::AIPathfinding::getStrategicPositionsWithInRadius
          (int param_1,MapPos *param_2,float param_3,vector *param_4)

{
  undefined4 uVar1;
  MapPos *pMVar2;
  vector *pvVar3;
  
  pvVar3 = (vector *)0x0;
  if (((*(uint *)param_3 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
     ((*(uint *)((int)param_3 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
    pvVar3 = (vector *)0x1;
  }
  uVar1 = 0;
  if ((char)pvVar3 != '\0') {
    if (0.0 < (float)param_4) {
      pMVar2 = (MapPos *)
               (*(int *)(*(int *)((int)param_2 * 4 + *(int *)(param_1 + 0x20)) + 0xc) + 0xc5b4);
      StrategicMap::getStrategicPositionWithInRadius(pMVar2,pvVar3,(float)pMVar2);
    }
    uVar1 = 1;
  }
  return uVar1;
}

