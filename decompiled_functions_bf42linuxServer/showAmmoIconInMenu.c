// Original: showAmmoIconInMenu
// Cleaned: showAmmoIconInMenu
// Address: 0x0832B880


/* dice::ref2::world::SupplyDepot::showAmmoIconInMenu(dice::ref2::world::IPlayer*) */

undefined4 __thiscall
dice::ref2::world::SupplyDepot::showAmmoIconInMenu(SupplyDepot *this,IPlayer *param_1)

{
  FireArms *pFVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 *puVar9;
  ICompositeObject *pIVar10;
  int *piVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint uVar12;
  undefined4 *local_50;
  int local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar3 = (int *)bf::getBFPlayer(param_1);
  if ((piVar3[0x1f] != *(int *)(this + 0x108)) && (*(int *)(this + 0x108) != 0)) {
    return 0;
  }
  iVar5 = piVar3[0x1a];
  iVar4 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar5 == iVar4) {
    if (*(char *)(*(int *)(this + 0x104) + 0x141) == '\0') {
      return 0;
    }
    pfVar6 = (float *)(**(code **)(*(int *)this + 0x38))(this);
    piVar8 = (int *)(**(code **)(*piVar3 + 0x3c))(piVar3);
    pfVar7 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
    local_3c = *pfVar7 - *pfVar6;
    local_38 = pfVar7[1] - pfVar6[1];
    local_34 = pfVar7[2] - pfVar6[2];
    if (*(float *)(*(int *)(this + 0x104) + 0x138) <
        SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38)) {
      return 0;
    }
    local_2c = local_3c;
    local_28 = local_38;
    local_24 = local_34;
    piVar8 = (int *)(**(code **)(*piVar3 + 0x3c))(piVar3);
    piVar3 = (int *)0x0;
    if (piVar8 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_ICompositeObject,pfVar6,pfVar6);
    }
    while (piVar8 = piVar3, piVar8 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_IPlayerControlObject);
      if (piVar3 != (int *)0x0) goto LAB_0832be00;
      piVar11 = (int *)piVar8[0x14];
      piVar3 = (int *)0x0;
      if (piVar11 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar11 + 8))(piVar11,IID_ICompositeObject,piVar8,piVar8);
      }
    }
    piVar3 = (int *)0x0;
LAB_0832be00:
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    puVar9 = (undefined4 *)(**(code **)(*piVar3 + 0x58))(piVar3);
    local_40 = (undefined4 *)*puVar9;
    do {
      if (local_40 == (undefined4 *)puVar9[1]) {
        return 0;
      }
      pFVar1 = (FireArms *)*local_40;
      for (uVar12 = 0; uVar12 < (uint)(*(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2);
          uVar12 = uVar12 + 1) {
        iVar5 = FireArms::getAmmoType(pFVar1);
        if (iVar5 == *(int *)(uVar12 * 4 + *(int *)(*(int *)(this + 0x104) + 0x144))) {
          return 1;
        }
      }
      local_40 = local_40 + 1;
    } while( true );
  }
  iVar5 = *(int *)(this + 0x104);
  if (*(char *)(iVar5 + 0x140) != '\x01') goto LAB_0832b8d8;
  pfVar6 = (float *)(**(code **)(*(int *)this + 0x38))(this);
  pIVar10 = (ICompositeObject *)(**(code **)(*piVar3 + 0x3c))(piVar3);
  piVar8 = (int *)getRootParent(pIVar10);
  pfVar7 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
  local_3c = *pfVar7 - *pfVar6;
  local_38 = pfVar7[1] - pfVar6[1];
  local_34 = pfVar7[2] - pfVar6[2];
  if (*(float *)(*(int *)(this + 0x104) + 0x138) <
      SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38)) {
    return 0;
  }
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  iVar5 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  if (iVar5 == 0) {
LAB_0832bc3b:
    iVar5 = *(int *)(this + 0x104);
  }
  else {
    piVar11 = (int *)(**(code **)(*piVar3 + 0x3c))(piVar3);
    piVar8 = (int *)0x0;
    uVar2 = extraout_ECX;
    if (piVar11 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar11 + 8))(piVar11,IID_ICompositeObject,0,0);
      uVar2 = extraout_ECX_02;
    }
    while (piVar8 != (int *)0x0) {
      piVar11 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_IPlayerControlObject,uVar2,uVar2);
      if (piVar11 != (int *)0x0) goto LAB_0832bb75;
      piVar11 = (int *)piVar8[0x14];
      piVar8 = (int *)0x0;
      uVar2 = extraout_ECX_00;
      if (piVar11 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar11 + 8))(piVar11,IID_ICompositeObject,0,0);
        uVar2 = extraout_ECX_01;
      }
    }
    piVar11 = (int *)0x0;
LAB_0832bb75:
    if (piVar11 != (int *)0x0) {
      if (*(int *)(iVar5 + 0x50) == 0) {
        piVar8 = (int *)(**(code **)(*piVar11 + 0x40))(piVar11);
        local_4c = *(int *)(*piVar8 + 8);
        if (local_4c == *piVar8) goto LAB_0832bc3b;
        do {
          puVar9 = (undefined4 *)
                   (**(code **)(**(int **)(local_4c + 0x14) + 0x58))(*(int **)(local_4c + 0x14));
          for (local_48 = (undefined4 *)*puVar9; local_48 != (undefined4 *)puVar9[1];
              local_48 = local_48 + 1) {
            pFVar1 = (FireArms *)*local_48;
            for (uVar12 = 0; uVar12 < (uint)(*(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2);
                uVar12 = uVar12 + 1) {
              iVar5 = FireArms::getAmmoType(pFVar1);
              if (iVar5 == *(int *)(uVar12 * 4 + *(int *)(*(int *)(this + 0x104) + 0x144))) {
                return 1;
              }
            }
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_4c);
        } while (local_4c != *piVar8);
      }
      else {
        puVar9 = (undefined4 *)(**(code **)(*piVar11 + 0x58))(piVar11);
        for (local_44 = (undefined4 *)*puVar9; local_44 != (undefined4 *)puVar9[1];
            local_44 = local_44 + 1) {
          pFVar1 = (FireArms *)*local_44;
          for (uVar12 = 0; uVar12 < (uint)(*(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2);
              uVar12 = uVar12 + 1) {
            iVar5 = FireArms::getAmmoType(pFVar1);
            if (iVar5 == *(int *)(uVar12 * 4 + *(int *)(*(int *)(this + 0x104) + 0x144))) {
              return 1;
            }
          }
        }
      }
    }
    iVar5 = *(int *)(this + 0x104);
  }
LAB_0832b8d8:
  if (*(char *)(iVar5 + 0x141) == '\x01') {
    iVar5 = getRootParent((ICompositeObject *)piVar3[0x1a]);
    iVar4 = getRootParent((ICompositeObject *)this);
    if (iVar5 != iVar4) {
      return 0;
    }
    pfVar6 = (float *)(**(code **)(*(int *)this + 0x38))(this);
    pfVar7 = (float *)(**(code **)(*(int *)piVar3[0x1a] + 0x38))((int *)piVar3[0x1a]);
    local_3c = *pfVar7 - *pfVar6;
    local_38 = pfVar7[1] - pfVar6[1];
    local_34 = pfVar7[2] - pfVar6[2];
    if (SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38) <=
        *(float *)(*(int *)(this + 0x104) + 0x138)) {
      piVar3 = (int *)piVar3[0x1a];
      piVar8 = (int *)0x0;
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
      if (piVar3 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject,pfVar6,pfVar6);
      }
      while (piVar3 = piVar8, piVar3 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerControlObject,this,this);
        if (piVar8 != (int *)0x0) goto LAB_0832b9e4;
        piVar11 = (int *)piVar3[0x14];
        piVar8 = (int *)0x0;
        if (piVar11 != (int *)0x0) {
          piVar8 = (int *)(**(code **)(*piVar11 + 8))(piVar11,IID_ICompositeObject,piVar3,piVar3);
        }
      }
      piVar8 = (int *)0x0;
LAB_0832b9e4:
      if (piVar8 != (int *)0x0) {
        puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x58))(piVar8);
        for (local_50 = (undefined4 *)*puVar9; local_50 != (undefined4 *)puVar9[1];
            local_50 = local_50 + 1) {
          pFVar1 = (FireArms *)*local_50;
          for (uVar12 = 0; uVar12 < (uint)(*(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2);
              uVar12 = uVar12 + 1) {
            iVar5 = FireArms::getAmmoType(pFVar1);
            if (iVar5 == *(int *)(uVar12 * 4 + *(int *)(*(int *)(this + 0x104) + 0x144))) {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

