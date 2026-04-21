/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getBox
 * Entry: 0072c4d8
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getBox(int, dice::ref2::Pos2 const&, dice::ref2::Pos2 const&,
   dice::ref2::Pos2&, dice::ref2::Pos2&, dice::ref2::Pos2&) */

undefined8 __thiscall
dice::bf::ai::AIPathfinding::getBox
          (AIPathfinding *this,int param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5,
          Pos2 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  AStarLocalSearch *this_00;
  undefined8 uVar6;
  MapPos aMStack_80 [12];
  MapPos aMStack_74 [12];
  uint local_68 [3];
  uint local_5c [3];
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  
  bVar5 = false;
  local_68[1] = 0;
  local_68[0] = (uint)(MapPos::mInvScaleX * *(float *)param_2);
  local_48 = (longlong)(int)local_68[0];
  local_68[2] = (uint)(MapPos::mInvScaleZ * *(float *)(param_2 + 4));
  local_50 = (longlong)(int)local_68[2];
  local_5c[2] = (uint)(MapPos::mInvScaleZ * *(float *)(param_3 + 4));
  local_40 = (longlong)(int)local_5c[2];
  local_5c[0] = (uint)(MapPos::mInvScaleX * *(float *)param_3);
  local_38 = (longlong)(int)local_5c[0];
  local_5c[1] = 0;
  if (((local_68[0] & ~MapPos::mMaskX) == 0) && ((local_68[2] & ~MapPos::mMaskZ) == 0)) {
    bVar5 = true;
  }
  if (bVar5) {
    bVar5 = false;
    if (((local_5c[0] & ~MapPos::mMaskX) == 0) && ((local_5c[2] & ~MapPos::mMaskZ) == 0)) {
      bVar5 = true;
    }
    if (bVar5) {
      iVar3 = *(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14);
      this_00 = (AStarLocalSearch *)(*(int *)(iVar3 + 0xc5dc) + 8);
      cVar4 = (**(code **)(*(int *)this + 0x70))(this,param_1,local_68);
      if ((cVar4 != '\0') &&
         (cVar4 = (**(code **)(*(int *)this + 0x70))(this,param_1,local_5c), cVar4 != '\0')) {
        AStarLocalSearch::initSearchBox
                  (this_00,(Vehicle *)(iVar3 + 4),(MapPos *)local_68,(MapPos *)local_5c);
        AStarLocalSearch::getSearchBox(this_00,aMStack_80,aMStack_74);
        ref2::mapPosToPos2XZ(aMStack_80,param_4);
        ref2::mapPosToPos2XZ(aMStack_74,param_5);
        *(undefined8 *)param_6 = *(undefined8 *)param_5;
        fVar1 = *(float *)param_6;
        fVar2 = *(float *)param_4;
        *(float *)param_6 = fVar1 - fVar2;
        fVar2 = (fVar1 - fVar2) * 0.5;
        fVar1 = *(float *)(param_4 + 4);
        *(float *)param_6 = fVar2;
        fVar1 = (*(float *)(param_6 + 4) - fVar1) * 0.5;
        *(float *)(param_6 + 4) = fVar1;
        *(float *)param_6 = fVar2 + *(float *)param_4;
        *(float *)(param_6 + 4) = fVar1 + *(float *)(param_4 + 4);
        return 1;
      }
      uVar6 = *(undefined8 *)param_2;
      *(undefined8 *)param_6 = uVar6;
      *(undefined8 *)param_5 = uVar6;
      *(undefined8 *)param_4 = uVar6;
      return 0;
    }
  }
  uVar6 = *(undefined8 *)param_2;
  *(undefined8 *)param_6 = uVar6;
  *(undefined8 *)param_5 = uVar6;
  *(undefined8 *)param_4 = uVar6;
  return 0;
}


