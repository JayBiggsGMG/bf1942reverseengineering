/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPMoveTo::getUrgency
 * Entry: 007087bc
 * Naming: semantic
 */


/* dice::bf::ai::WPMoveTo::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

double __thiscall dice::bf::ai::WPMoveTo::getUrgency(WPMoveTo *this,Pos3 *param_1,Bot *param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  AIStrategicObjectManager *pAVar5;
  AIStrategicArea *this_00;
  int iVar6;
  char cVar7;
  longlong lVar4;
  longlong lVar8;
  Vec2 *pVVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_80 [4];
  int local_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  lVar8 = (longlong)(int)param_2;
  lVar3 = (longlong)(int)this;
  if (*(int *)(this + 0x10) == 0) {
    dVar10 = 0.0;
    this[5] = (WPMoveTo)0x1;
  }
  else {
    lVar4 = lVar8;
    dVar10 = (double)_ceil((double)*(float *)(this + 8));
    pVVar9 = (Vec2 *)lVar4;
    dVar12 = (double)(float)dVar10;
    dVar10 = (double)(**(code **)(*(int *)param_2 + 0xf8))(lVar8);
    local_7c = *(int *)(this + 0x18);
    dVar12 = (double)((float)(dVar12 + dVar10) * (float)(dVar12 + dVar10));
    fVar2 = *(float *)(param_1 + 8) - *(float *)(local_7c + 0x10);
    fVar1 = *(float *)param_1 - *(float *)(local_7c + 8);
    dVar10 = (double)(fVar1 * fVar1 + fVar2 * fVar2);
    if (*(int *)(this + 0x10) == 1) {
      if (dVar12 <= dVar10) {
        pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        this_00 = (AIStrategicArea *)
                  AIStrategicObjectManager::getStrategicArea(pAVar5,*(int *)(local_7c + 0x14));
        if (this_00 == (AIStrategicArea *)0x0) {
          if (this[6] == (WPMoveTo)0x0) {
            dVar11 = 1.0;
          }
          else {
            dVar11 = 0.0;
          }
        }
        else {
          iVar6 = (**(code **)(*(int *)param_2 + 0xd8))(lVar8);
          if (*(int *)(this_00 + iVar6 * 4 + 0x70) == 0) {
            local_50 = *(undefined4 *)(param_1 + 8);
            local_54 = *(undefined4 *)(param_1 + 4);
            local_58 = *(undefined4 *)param_1;
            cVar7 = AIStrategicArea::isInside(this_00,(Vec3 *)&local_58);
            if (cVar7 == '\0') {
              iVar6 = (**(code **)(*(int *)param_2 + 0xd8))(lVar8);
              dVar11 = 1.0;
              dVar10 = (double)(float)(dVar10 - (double)(*(float *)(this_00 + iVar6 * 4 + 0x94) *
                                                        *(float *)(this_00 + iVar6 * 4 + 0x94)));
            }
            else {
              dVar10 = 0.0;
              dVar11 = dVar10;
            }
          }
          else {
            dVar11 = 2.0;
          }
          if (this[6] != (WPMoveTo)0x0) {
            local_68 = 0.0;
            local_64 = 0.0;
            iVar6 = (**(code **)(*(int *)param_2 + 0xd8))(lVar8);
            AIStrategicObject::randomizePos((AIStrategicObject *)this_00,iVar6,0.9,pVVar9);
            *(float *)(*(int *)(this + 0x18) + 8) = local_68;
            *(float *)(*(int *)(this + 0x18) + 0x10) = local_64;
            this[6] = (WPMoveTo)0x0;
          }
        }
        if ((double)(float)(dVar12 * 2.0) <= dVar10) {
          this[5] = (WPMoveTo)0x0;
        }
        else {
          this[5] = (WPMoveTo)0x1;
        }
        dVar10 = (double)(float)(dVar10 / (double)(float)(dVar12 * 4.0));
        if (1.0 < dVar10) {
          dVar10 = 1.0;
        }
        if (dVar10 < 0.10000000149011612) {
          dVar10 = 0.10000000149011612;
        }
        dVar10 = (double)(float)(dVar10 * dVar11);
      }
      else {
        this[5] = (WPMoveTo)0x1;
        dVar10 = 0.0;
        this[6] = (WPMoveTo)0x0;
      }
    }
    else {
      if (dVar12 <= dVar10) {
        pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        lVar4 = AIStrategicObjectManager::getStrategicArea(pAVar5,*(int *)(local_7c + 0x14));
        if (lVar4 == 0) {
          if (this[6] != (WPMoveTo)0x0) {
            local_6c = *(undefined4 *)(this + 0x18);
            std::
            __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
            ::erase(auStack_70,lVar3 + 0x10,&local_6c);
            this[4] = (WPMoveTo)0x1;
            this[6] = (WPMoveTo)0x0;
          }
        }
        else {
          local_44 = *(undefined4 *)(param_1 + 8);
          local_48 = *(undefined4 *)(param_1 + 4);
          local_4c = *(undefined4 *)param_1;
          cVar7 = AIStrategicArea::isInside((AIStrategicArea *)lVar4,(Vec3 *)&local_4c);
          if (cVar7 == '\0') {
            if (this[6] != (WPMoveTo)0x0) {
              local_60 = 0.0;
              local_5c = 0.0;
              iVar6 = (**(code **)(*(int *)param_2 + 0xd8))(lVar8);
              AIStrategicObject::randomizePos
                        ((AIStrategicObject *)(AIStrategicArea *)lVar4,iVar6,0.9,pVVar9);
              *(float *)(*(int *)(this + 0x18) + 8) = local_60;
              *(float *)(*(int *)(this + 0x18) + 0x10) = local_5c;
              this[6] = (WPMoveTo)0x0;
            }
          }
          else {
            local_74 = *(undefined4 *)(this + 0x18);
            std::
            __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
            ::erase(auStack_78,lVar3 + 0x10,&local_74);
            this[4] = (WPMoveTo)0x1;
            this[6] = (WPMoveTo)0x0;
          }
        }
      }
      else {
        std::
        __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
        ::erase(auStack_80,lVar3 + 0x10,&local_7c);
        this[4] = (WPMoveTo)0x1;
        this[6] = (WPMoveTo)0x0;
      }
      dVar10 = 1.0;
    }
  }
  return dVar10;
}


