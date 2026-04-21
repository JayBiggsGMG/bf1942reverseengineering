// Original: healSoldier
// Cleaned: healSoldier
// Address: 0x0832AA40


/* dice::ref2::world::SupplyDepot::healSoldier(dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::SupplyDepot::healSoldier(SupplyDepot *this,IPlayerObject *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  longdouble lVar5;
  longdouble lVar6;
  longdouble lVar7;
  int local_2c;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
  if ((iVar2 == CID_BFSoldierTemplate) &&
     (piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x28))(param_1,0xc4a4,0xc4a4,iVar2),
     piVar3 != (int *)0x0)) {
    if (*(int *)(this + 0x130) == -1) {
      (**(code **)(*(int *)param_1 + 0xd8))
                (param_1,*(uint *)(this + 0x14c) ^ 0x80000000,piVar3,piVar3);
    }
    else {
      if ((float)*(uint *)(this + 0x130) <= *(float *)(this + 0x14c)) {
        uVar4 = *(uint *)(this + 0x130);
        lVar5 = (longdouble)(**(code **)(*piVar3 + 0x14))(piVar3);
        lVar6 = (longdouble)(**(code **)(*piVar3 + 0x1c))(piVar3);
        lVar5 = (longdouble)uVar4 - ((longdouble)(float)lVar5 - lVar6);
        if ((longdouble)0 <= lVar5) {
          uVar4 = *(uint *)(this + 0x130);
          fVar1 = (float)uVar4 - (float)lVar5;
        }
        else {
          uVar4 = *(uint *)(this + 0x130);
          fVar1 = (float)uVar4;
        }
        (**(code **)(*(int *)param_1 + 0xd8))
                  (param_1,(float)(uint)-*(int *)(this + 0x130),uVar4,uVar4);
        local_2c = (int)ROUND(fVar1);
      }
      else {
        lVar5 = (longdouble)(**(code **)(*piVar3 + 0x14))(piVar3);
        lVar6 = (longdouble)(**(code **)(*piVar3 + 0x1c))(piVar3);
        lVar7 = (longdouble)*(float *)(this + 0x14c);
        lVar6 = lVar7 - ((longdouble)(float)lVar5 - lVar6);
        lVar5 = lVar7;
        if ((longdouble)0 <= lVar6) {
          lVar5 = lVar7 - lVar6;
        }
        (**(code **)(*(int *)param_1 + 0xd8))(param_1,(float)-lVar7);
        local_2c = (int)(longlong)ROUND((float)lVar5);
      }
      *(int *)(this + 0x130) = *(int *)(this + 0x130) - local_2c;
    }
  }
  return;
}

