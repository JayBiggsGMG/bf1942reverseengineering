// Original: getBox
// Cleaned: getBox
// Address: 0x084841B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIPathfinding::getBox(int, dice::ref2::Pos2 const&, dice::ref2::Pos2 const&,
   dice::ref2::Pos2&, dice::ref2::Pos2&, dice::ref2::Pos2&) */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::getBox
          (AIPathfinding *this,int param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5,
          Pos2 *param_6)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  char cVar7;
  undefined4 uVar8;
  AStarLocalSearch *this_00;
  uint local_5c [4];
  uint local_4c [4];
  MapPos local_3c [16];
  MapPos local_2c [28];
  
  cVar7 = '\0';
  local_4c[0] = (uint)ROUND(*(float *)param_2 * MapPos::mInvScaleX);
  local_4c[2] = (uint)ROUND(*(float *)(param_2 + 4) * MapPos::mInvScaleZ);
  local_4c[1] = 0;
  local_5c[0] = (uint)ROUND(*(float *)param_3 * MapPos::mInvScaleX);
  local_5c[2] = (uint)ROUND(*(float *)(param_3 + 4) * MapPos::mInvScaleZ);
  local_5c[1] = 0;
  if ((((MapPos::mMaskX ^ 0xffffffff) & local_4c[0]) == 0) &&
     (((MapPos::mMaskZ ^ 0xffffffff) & local_4c[2]) == 0)) {
    cVar7 = '\x01';
  }
  if (cVar7 != '\0') {
    bVar5 = false;
    if (((local_5c[0] & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
       ((local_5c[2] & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
      bVar5 = true;
    }
    if (bVar5) {
      iVar4 = *(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc);
      this_00 = (AStarLocalSearch *)(*(int *)(iVar4 + 0xc5d4) + 8);
      uVar8 = (**(code **)(*(int *)this + 0x70))(this,param_1,(MapPos *)local_4c,cVar7);
      if (((char)uVar8 != '\0') &&
         (cVar7 = (**(code **)(*(int *)this + 0x70))(this,param_1,local_5c,uVar8), cVar7 != '\0')) {
        AStarLocalSearch::initSearchBox
                  (this_00,(Vehicle *)(iVar4 + 4),(MapPos *)local_4c,(MapPos *)local_5c);
        AStarLocalSearch::getSearchBox(this_00,local_2c,local_3c);
        ref2::mapPosToPos2XZ(local_2c,param_4);
        ref2::mapPosToPos2XZ(local_3c,param_5);
        fVar6 = _DAT_086648e8;
        uVar8 = *(undefined4 *)(param_5 + 4);
        *(undefined4 *)param_6 = *(undefined4 *)param_5;
        *(undefined4 *)(param_6 + 4) = uVar8;
        fVar1 = *(float *)param_4;
        fVar2 = *(float *)param_6;
        *(float *)param_6 = fVar2 - fVar1;
        fVar1 = (fVar2 - fVar1) * fVar6;
        fVar6 = (*(float *)(param_6 + 4) - *(float *)(param_4 + 4)) * fVar6;
        *(float *)param_6 = fVar1;
        *(float *)(param_6 + 4) = fVar6;
        *(float *)param_6 = fVar1 + *(float *)param_4;
        *(float *)(param_6 + 4) = fVar6 + *(float *)(param_4 + 4);
        return 1;
      }
    }
  }
  uVar8 = *(undefined4 *)param_2;
  uVar3 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_6 + 4) = uVar3;
  *(undefined4 *)param_6 = uVar8;
  *(undefined4 *)param_5 = uVar8;
  *(undefined4 *)(param_5 + 4) = uVar3;
  *(undefined4 *)param_4 = uVar8;
  *(undefined4 *)(param_4 + 4) = uVar3;
  return 0;
}

