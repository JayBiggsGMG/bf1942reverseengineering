/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getStrategicPositionsWithInRadius
 * Entry: 0072e0f8
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getStrategicPositionsWithInRadius(int, dice::bf::ai::MapPos const&,
   float, std::vector<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >&) */

undefined8
dice::bf::ai::AIPathfinding::getStrategicPositionsWithInRadius
          (int param_1,MapPos *param_2,float param_3,vector *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  vector *in_r7;
  
  bVar1 = false;
  if (((*(uint *)param_4 & ~MapPos::mMaskX) == 0) &&
     ((*(uint *)(param_4 + 8) & ~MapPos::mMaskZ) == 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (0.0 < param_3) {
      StrategicMap::getStrategicPositionWithInRadius
                ((StrategicMap *)
                 (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (int)param_2 * 4) + 0x14) + 0xc5b4),
                 (MapPos *)param_4,in_r7,param_3);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


