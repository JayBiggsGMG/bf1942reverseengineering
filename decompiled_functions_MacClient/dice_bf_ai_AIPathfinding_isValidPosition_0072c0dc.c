/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::isValidPosition
 * Entry: 0072c0dc
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::isValidPosition(int, dice::ref2::Vec2 const&, unsigned int) const */

ulonglong __thiscall
dice::bf::ai::AIPathfinding::isValidPosition
          (AIPathfinding *this,int param_1,Vec2 *param_2,uint param_3)

{
  bool bVar1;
  ulonglong uVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_24 [3];
  longlong local_18;
  longlong local_10;
  
  if (param_1 == -1) {
    uVar2 = 1;
  }
  else {
    bVar1 = false;
    if ((((int)*(float *)param_2 & ~MapPos::mMaskX) == 0) &&
       (((int)*(float *)(param_2 + 4) & ~MapPos::mMaskZ) == 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      local_24[1] = 0;
      local_24[0] = (int)(MapPos::mInvScaleX * *(float *)param_2);
      local_10 = (longlong)local_24[0];
      local_24[2] = (int)(MapPos::mInvScaleZ * *(float *)(param_2 + 4));
      local_18 = (longlong)local_24[2];
      piVar3 = (int *)LocalMap::getLevelMap
                                (*(LocalMap **)
                                  (*(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14) +
                                  0x38),param_3);
      uVar4 = (**(code **)(*piVar3 + 0x10))(piVar3,local_24);
      uVar2 = (ulonglong)(LZCOUNT(uVar4) << 0x20) >> 0x25;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


