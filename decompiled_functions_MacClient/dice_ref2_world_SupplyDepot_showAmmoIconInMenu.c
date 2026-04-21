/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::showAmmoIconInMenu
 * Entry: 00160ae4
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::showAmmoIconInMenu(dice::ref2::world::IPlayer*) */

undefined8 __thiscall
dice::ref2::world::SupplyDepot::showAmmoIconInMenu(SupplyDepot *this,IPlayer *param_1)

{
  FireArms *pFVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  ICompositeObject *pIVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  double dVar14;
  __tree_node_base *local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  piVar2 = (int *)bf::getBFPlayer(param_1);
  if ((*(int *)(this + 0x110) != piVar2[0x23]) && (*(int *)(this + 0x110) != 0)) {
    return 0;
  }
  iVar9 = piVar2[0x1e];
  iVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2);
  if (iVar9 == iVar3) {
    if (*(char *)(*(int *)(this + 0x10c) + 0x181) == '\0') {
      return 0;
    }
    piVar4 = (int *)(**(code **)(*piVar2 + 0x3c))(piVar2);
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x30))();
    pfVar6 = (float *)(**(code **)(*(int *)this + 0x30))(this);
    local_58 = pfVar5[1] - pfVar6[1];
    local_5c = *pfVar5 - *pfVar6;
    local_54 = pfVar5[2] - pfVar6[2];
    dVar14 = (double)_sqrt((double)(local_54 * local_54 + local_5c * local_5c + local_58 * local_58)
                          );
    if (*(float *)(*(int *)(this + 0x10c) + 0x178) < (float)dVar14) {
      return 0;
    }
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(piVar2);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
    while (piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (piVar4 != (int *)0x0) goto LAB_00160cb0;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar4 = (int *)0x0;
LAB_00160cb0:
    if (piVar4 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar4 + 0x58))();
      for (puVar13 = (undefined4 *)*piVar2; puVar13 != (undefined4 *)(*piVar2 + piVar2[1] * 4);
          puVar13 = puVar13 + 1) {
        pFVar1 = (FireArms *)*puVar13;
        iVar9 = 0;
        for (uVar12 = 0; uVar12 < *(uint *)(this + 0x118); uVar12 = uVar12 + 1) {
          iVar3 = *(int *)(*(int *)(this + 0x10c) + 0x184);
          iVar7 = FireArms::getAmmoType(pFVar1);
          if (iVar7 == *(int *)(iVar3 + iVar9)) {
            return 1;
          }
          iVar9 = iVar9 + 4;
        }
      }
    }
  }
  else {
    if (*(char *)(*(int *)(this + 0x10c) + 0x180) == '\x01') {
      pIVar8 = (ICompositeObject *)(**(code **)(*piVar2 + 0x3c))(piVar2);
      piVar4 = (int *)getRootParent(pIVar8);
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x30))();
      pfVar6 = (float *)(**(code **)(*(int *)this + 0x30))(this);
      local_4c = pfVar5[1] - pfVar6[1];
      local_50 = *pfVar5 - *pfVar6;
      local_48 = pfVar5[2] - pfVar6[2];
      dVar14 = (double)_sqrt((double)(local_48 * local_48 +
                                     local_50 * local_50 + local_4c * local_4c));
      if (*(float *)(*(int *)(this + 0x10c) + 0x178) < (float)dVar14) {
        return 0;
      }
      iVar9 = (**(code **)(*piVar2 + 0x3c))(piVar2);
      if (iVar9 != 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 0x3c))(piVar2);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        }
        while (piVar4 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c4c5);
          if (piVar10 != (int *)0x0) goto LAB_00160ea8;
          piVar4 = (int *)piVar4[0x14];
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
          }
        }
        piVar10 = (int *)0x0;
LAB_00160ea8:
        if (piVar10 != (int *)0x0) {
          if (*(int *)(iVar9 + 0x50) == 0) {
            iVar9 = (**(code **)(*piVar10 + 0x40))();
            local_60 = *(__tree_node_base **)(iVar9 + 8);
            while (local_60 != (__tree_node_base *)(iVar9 + 4)) {
              piVar4 = (int *)(**(code **)(**(int **)(local_60 + 0x10) + 0x58))();
              for (puVar13 = (undefined4 *)*piVar4;
                  puVar13 != (undefined4 *)(*piVar4 + piVar4[1] * 4); puVar13 = puVar13 + 1) {
                pFVar1 = (FireArms *)*puVar13;
                iVar3 = 0;
                for (uVar12 = 0; uVar12 < *(uint *)(this + 0x118); uVar12 = uVar12 + 1) {
                  iVar7 = *(int *)(*(int *)(this + 0x10c) + 0x184);
                  iVar11 = FireArms::getAmmoType(pFVar1);
                  if (iVar11 == *(int *)(iVar7 + iVar3)) {
                    return 1;
                  }
                  iVar3 = iVar3 + 4;
                }
              }
              std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                        (&local_60);
            }
          }
          else {
            piVar4 = (int *)(**(code **)(*piVar10 + 0x58))();
            for (puVar13 = (undefined4 *)*piVar4; puVar13 != (undefined4 *)(*piVar4 + piVar4[1] * 4)
                ; puVar13 = puVar13 + 1) {
              pFVar1 = (FireArms *)*puVar13;
              iVar9 = 0;
              for (uVar12 = 0; uVar12 < *(uint *)(this + 0x118); uVar12 = uVar12 + 1) {
                iVar3 = *(int *)(*(int *)(this + 0x10c) + 0x184);
                iVar7 = FireArms::getAmmoType(pFVar1);
                if (iVar7 == *(int *)(iVar3 + iVar9)) {
                  return 1;
                }
                iVar9 = iVar9 + 4;
              }
            }
          }
        }
      }
    }
    if (*(char *)(*(int *)(this + 0x10c) + 0x181) == '\x01') {
      pIVar8 = (ICompositeObject *)piVar2[0x1e];
      iVar9 = getRootParent((ICompositeObject *)this);
      iVar3 = getRootParent(pIVar8);
      if (iVar3 != iVar9) {
        return 0;
      }
      pfVar5 = (float *)(**(code **)(*(int *)piVar2[0x1e] + 0x30))();
      pfVar6 = (float *)(**(code **)(*(int *)this + 0x30))(this);
      local_40 = pfVar5[1] - pfVar6[1];
      local_44 = *pfVar5 - *pfVar6;
      local_3c = pfVar5[2] - pfVar6[2];
      dVar14 = (double)_sqrt((double)(local_3c * local_3c +
                                     local_44 * local_44 + local_40 * local_40));
      if (*(float *)(*(int *)(this + 0x10c) + 0x178) < (float)dVar14) {
        return 0;
      }
      piVar2 = (int *)piVar2[0x1e];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
      while (piVar2 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
        if (piVar4 != (int *)0x0) goto LAB_0016114c;
        piVar2 = (int *)piVar2[0x14];
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
        }
      }
      piVar4 = (int *)0x0;
LAB_0016114c:
      if (piVar4 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar4 + 0x58))();
        for (puVar13 = (undefined4 *)*piVar2; puVar13 != (undefined4 *)(*piVar2 + piVar2[1] * 4);
            puVar13 = puVar13 + 1) {
          pFVar1 = (FireArms *)*puVar13;
          iVar9 = 0;
          for (uVar12 = 0; uVar12 < *(uint *)(this + 0x118); uVar12 = uVar12 + 1) {
            iVar3 = *(int *)(*(int *)(this + 0x10c) + 0x184);
            iVar7 = FireArms::getAmmoType(pFVar1);
            if (iVar7 == *(int *)(iVar3 + iVar9)) {
              return 1;
            }
            iVar9 = iVar9 + 4;
          }
        }
      }
    }
  }
  return 0;
}


