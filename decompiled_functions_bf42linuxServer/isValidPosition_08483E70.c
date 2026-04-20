// Original: isValidPosition
// Cleaned: isValidPosition
// Address: 0x08483E70


/* dice::bf::ai::AIPathfinding::isValidPosition(int, dice::ref2::Vec2 const&, unsigned int) const */

bool __thiscall
dice::bf::ai::AIPathfinding::isValidPosition
          (AIPathfinding *this,int param_1,Vec2 *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int *piVar6;
  int local_14c [80];
  
  bVar5 = true;
  if (param_1 != -1) {
    bVar1 = false;
    if ((((MapPos::mMaskX ^ 0xffffffff) & (int)ROUND(*(float *)param_2)) == 0) &&
       (((MapPos::mMaskZ ^ 0xffffffff) & (int)ROUND(*(float *)(param_2 + 4))) == 0)) {
      bVar1 = true;
    }
    bVar5 = false;
    if (bVar1) {
      local_14c[0] = (int)ROUND(*(float *)param_2 * MapPos::mInvScaleX);
      local_14c[1] = 0;
      local_14c[2] = (int)ROUND(*(float *)(param_2 + 4) * MapPos::mInvScaleZ);
      piVar4 = (int *)(param_1 * 4 + *(int *)(this + 0x20));
      piVar6 = piVar4;
      piVar2 = (int *)VehicleMapInfo::getLevelMap(*(VehicleMapInfo **)(*piVar4 + 0xc),param_3);
      iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,local_14c,piVar4,piVar6);
      bVar5 = iVar3 == 0;
    }
  }
  return bVar5;
}

