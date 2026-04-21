/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPMoveToBeachLanding::getUrgency
 * Entry: 00708ebc
 * Naming: semantic
 */


/* dice::bf::ai::WPMoveToBeachLanding::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

undefined8 __thiscall
dice::bf::ai::WPMoveToBeachLanding::getUrgency
          (WPMoveToBeachLanding *this,Pos3 *param_1,Bot *param_2)

{
  WPMoveToBeachLanding WVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  AIStrategicObjectManager *this_00;
  longlong lVar6;
  char cVar8;
  int iVar7;
  longlong lVar9;
  Vec2 *pVVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_60 [4];
  int local_5c;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  lVar9 = (longlong)(int)param_2;
  lVar5 = (longlong)(int)this;
  if (*(int *)(this + 0x20) != 0) {
    lVar6 = lVar9;
    dVar11 = (double)_ceil((double)*(float *)(this + 0x10));
    pVVar10 = (Vec2 *)lVar6;
    dVar12 = (double)(float)dVar11;
    dVar11 = (double)(**(code **)(*(int *)param_2 + 0xf8))(lVar9);
    iVar7 = *(int *)(this + 0x28);
    fVar4 = *(float *)(param_1 + 8) - *(float *)(iVar7 + 0x10);
    fVar3 = *(float *)param_1 - *(float *)(iVar7 + 8);
    if ((float)(dVar12 + dVar11) * (float)(dVar12 + dVar11) <= fVar3 * fVar3 + fVar4 * fVar4) {
      this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      lVar6 = AIStrategicObjectManager::getStrategicArea(this_00,*(int *)(iVar7 + 0x14));
      if (lVar6 == 0) {
        if (this[6] != (WPMoveToBeachLanding)0x0) {
          local_4c = *(undefined4 *)(this + 0x28);
          std::
          __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
          ::erase(auStack_50,lVar5 + 0x20,&local_4c);
          this[4] = (WPMoveToBeachLanding)0x1;
          this[6] = (WPMoveToBeachLanding)0x0;
        }
      }
      else {
        local_38 = *(undefined4 *)(param_1 + 8);
        local_3c = *(undefined4 *)(param_1 + 4);
        local_40 = *(undefined4 *)param_1;
        cVar8 = AIStrategicArea::isInside((AIStrategicArea *)lVar6,(Vec3 *)&local_40);
        if (cVar8 == '\0') {
          if (this[6] != (WPMoveToBeachLanding)0x0) {
            local_48 = 0.0;
            local_44 = 0.0;
            iVar7 = (**(code **)(*(int *)param_2 + 0xd8))(lVar9);
            AIStrategicObject::randomizePos
                      ((AIStrategicObject *)(AIStrategicArea *)lVar6,iVar7,0.9,pVVar10);
            *(float *)(*(int *)(this + 0x28) + 8) = local_48;
            *(float *)(*(int *)(this + 0x28) + 0x10) = local_44;
            this[6] = (WPMoveToBeachLanding)0x0;
          }
        }
        else {
          local_54 = *(undefined4 *)(this + 0x28);
          std::
          __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
          ::erase(auStack_58,lVar5 + 0x20,&local_54);
          this[4] = (WPMoveToBeachLanding)0x1;
          this[6] = (WPMoveToBeachLanding)0x0;
        }
      }
    }
    else {
      local_5c = iVar7;
      std::
      __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
      ::erase(auStack_60,lVar5 + 0x20,&local_5c);
      this[4] = (WPMoveToBeachLanding)0x1;
      this[6] = (WPMoveToBeachLanding)0x0;
    }
  }
  if (*(int *)(this + 0x20) == 0) {
    WVar1 = this[0xc];
    dVar11 = (double)AILandingZone::getDistanceSqr(*(AILandingZone **)(this + 0x1c),param_1);
    uVar2 = (ulonglong)(dVar11 < 10.0);
    this[0xc] = (WPMoveToBeachLanding)(dVar11 < 10.0);
    this[4] = (WPMoveToBeachLanding)
              ((byte)((byte)(uVar2 - (byte)WVar1 >> 0x18) | (byte)((byte)WVar1 - uVar2 >> 0x18)) >>
              7);
    if (uVar2 == 0) {
      dVar11 = (double)AILandingZone::getDistanceSqr(*(AILandingZone **)(this + 0x1c),param_1);
      *(float *)(this + 0x14) = (float)dVar11;
    }
    else {
      *(float *)(this + 0x14) = 0.0;
    }
  }
  return 0x3ff0000000000000;
}


