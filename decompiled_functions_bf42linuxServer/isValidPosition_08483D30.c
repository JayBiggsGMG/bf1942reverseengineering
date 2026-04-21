// Original: isValidPosition
// Cleaned: isValidPosition
// Address: 0x08483D30


/* dice::bf::ai::AIPathfinding::isValidPosition(int, dice::ref2::Vec2 const&) const */

bool __thiscall
dice::bf::ai::AIPathfinding::isValidPosition(AIPathfinding *this,int param_1,Vec2 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int local_14c [80];
  
  bVar4 = true;
  if (param_1 != -1) {
    bVar1 = false;
    if ((((MapPos::mMaskX ^ 0xffffffff) & (int)ROUND(*(float *)param_2)) == 0) &&
       (((MapPos::mMaskZ ^ 0xffffffff) & (int)ROUND(*(float *)(param_2 + 4))) == 0)) {
      bVar1 = true;
    }
    bVar4 = false;
    if (bVar1) {
      local_14c[0] = (int)ROUND(*(float *)param_2 * MapPos::mInvScaleX);
      local_14c[1] = 0;
      local_14c[2] = (int)ROUND(*(float *)(param_2 + 4) * MapPos::mInvScaleZ);
      piVar2 = (int *)Vehicle::getMinLevelMap
                                ((Vehicle *)
                                 (*(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc) + 4)
                                );
      iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,local_14c);
      bVar4 = iVar3 == 0;
    }
  }
  return bVar4;
}

