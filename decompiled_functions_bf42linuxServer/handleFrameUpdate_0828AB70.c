// Original: handleFrameUpdate
// Cleaned: handleFrameUpdate
// Address: 0x0828AB70


/* dice::ref2::world::ControlPoint::handleFrameUpdate(float) */

void __thiscall dice::ref2::world::ControlPoint::handleFrameUpdate(ControlPoint *this,float param_1)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  IPlayer *pIVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int *local_50;
  uint local_4c;
  uint local_48;
  
  iVar3 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = (**(code **)(*bf::game + 0x74))(bf::game);
  if (iVar3 != 1) {
    return;
  }
  piVar4 = (int *)(**(code **)(*playerManager + 0x2c))(playerManager);
  bVar2 = false;
  local_48 = 0;
  local_4c = 0;
  local_50 = (int *)0x0;
  piVar12 = *(int **)*piVar4;
  if (piVar12 != (int *)*piVar4) {
    do {
      piVar8 = (int *)bf::getBFPlayer((IPlayer *)piVar12[2]);
      if (*(char *)((int)piVar8 + 0x79) != '\0') {
        pfVar7 = (float *)(**(code **)(*(int *)this + 0x38))(this);
        piVar11 = (int *)(**(code **)(*piVar8 + 0x3c))(piVar8);
        pfVar9 = (float *)(**(code **)(*piVar11 + 0x38))(piVar11);
        if (SQRT((pfVar9[2] - pfVar7[2]) * (pfVar9[2] - pfVar7[2]) +
                 (*pfVar9 - *pfVar7) * (*pfVar9 - *pfVar7) +
                 (pfVar9[1] - pfVar7[1]) * (pfVar9[1] - pfVar7[1])) <=
            *(float *)(*(int *)(this + 0x164) + 0x1dc)) {
          uVar5 = piVar8[0x1f];
          if (uVar5 == *(uint *)(this + 0x174)) {
            bVar2 = true;
          }
          else {
            if ((local_50 != (int *)0x0) && (local_50[0x1f] != uVar5)) {
              return;
            }
            local_4c = local_4c + 1;
            local_50 = piVar8;
            local_48 = uVar5;
          }
        }
      }
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)*piVar4);
  }
  if (bVar2) {
    if (local_48 != 0) {
      if (*(char *)(*(int *)(this + 0x164) + 0x1fe) == '\x01') {
        if (0.0 < *(float *)(this + 0x168)) goto LAB_0828ac62;
        if (*(int *)(this + 0x17c) != 2) {
          return;
        }
        goto LAB_0828ac53;
      }
      if (*(char *)(*(int *)(this + 0x164) + 0x1fc) != '\0') goto LAB_0828ac20;
    }
  }
  else {
    if (local_48 != 0) {
      if (*(int *)(this + 0x174) != 0) {
        if (0.0 < *(float *)(this + 0x168)) {
LAB_0828ac62:
          losingControl(this,local_48,param_1);
          return;
        }
LAB_0828ac53:
        lostControl(this,local_48);
        return;
      }
      if (((*(uint *)(this + 0x170) == 0) || (*(uint *)(this + 0x170) == local_48)) &&
         (*(uint *)(*(int *)(this + 0x164) + 0x204) <= local_4c)) {
        fVar1 = *(float *)(this + 0x16c);
        uVar5 = (uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                              (ushort)(fVar1 == 0.0) << 0xe);
        if (0.0 < fVar1) {
          gettingControl(this,local_48,param_1);
          return;
        }
        uVar16 = local_48;
        uVar17 = uVar5;
        gotControl(this,local_48);
        piVar12 = *(int **)*piVar4;
        if (piVar12 == (int *)*piVar4) {
          return;
        }
        do {
          pIVar6 = (IPlayer *)bf::getBFPlayer((IPlayer *)piVar12[2]);
          if (pIVar6[0x79] != (IPlayer)0x0) {
            pfVar7 = (float *)(**(code **)(*(int *)this + 0x38))(this,uVar16,uVar5,uVar17);
            piVar8 = (int *)(**(code **)(*(int *)pIVar6 + 0x3c))(pIVar6);
            pfVar9 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
            if ((SQRT((pfVar9[2] - pfVar7[2]) * (pfVar9[2] - pfVar7[2]) +
                      (*pfVar9 - *pfVar7) * (*pfVar9 - *pfVar7) +
                      (pfVar9[1] - pfVar7[1]) * (pfVar9[1] - pfVar7[1])) <=
                 *(float *)(*(int *)(this + 0x164) + 0x1dc)) &&
               (*(uint *)(pIVar6 + 0x7c) == local_48)) {
              iVar3 = *bf::game;
              uVar16 = 0xffffffff;
              uVar15 = 0xffffffff;
              uVar14 = 0;
              uVar13 = 1;
              uVar5 = local_48;
              uVar17 = local_48;
              uVar10 = bf::getBFPlayer(pIVar6);
              (**(code **)(iVar3 + 0x68))(bf::game,uVar10,uVar13,uVar14,uVar15);
            }
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)*piVar4);
        return;
      }
LAB_0828ac6d:
      faildGettingControl(this);
      return;
    }
    if (*(int *)(this + 0x174) == 0) goto LAB_0828ac6d;
    if (*(char *)(*(int *)(this + 0x164) + 0x1ff) == '\x01') {
      if (0.0 < *(float *)(this + 0x168)) {
        local_48 = 0xffffffff;
        goto LAB_0828ac62;
      }
      if (*(int *)(this + 0x17c) != 2) {
        return;
      }
      local_48 = 0xffffffff;
      goto LAB_0828ac53;
    }
  }
  local_48 = 0;
LAB_0828ac20:
  control(this,local_48);
  return;
}

