// Original: handleFrameUpdate
// Cleaned: handleFrameUpdate
// Address: 0x0831FD90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PlayerControlObject::handleFrameUpdate(float) */

void __thiscall
dice::ref2::world::PlayerControlObject::handleFrameUpdate(PlayerControlObject *this,float param_1)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  ushort uVar12;
  longdouble lVar13;
  longdouble lVar14;
  float fVar15;
  int local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int *local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  if (*(int *)(this + 0x50) != 0) {
    return;
  }
  fVar15 = *(float *)(this + 0x19c) + param_1;
  bVar2 = fVar15 < _DAT_086648e8;
  uVar12 = (ushort)bVar2 << 8 | (ushort)(NAN(fVar15) || NAN(_DAT_086648e8)) << 10 |
           (ushort)(fVar15 == _DAT_086648e8) << 0xe;
  *(float *)(this + 0x19c) = fVar15;
  if (bVar2) {
    return;
  }
  piVar4 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,uVar12,uVar12);
  fVar15 = _DAT_08695d88;
  if ((piVar4 != (int *)0x0) &&
     (fVar1 = *(float *)(this + 0x17c),
     (byte)(fVar1 < _DAT_086648ec |
            (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) != 0x40)) {
    local_58 = 0;
    piVar6 = (int *)(**(code **)(*objectManager + 0xb4))
                              (objectManager,*(undefined4 *)(this + 0x184));
    if (piVar6 != (int *)0x0) {
      iVar7 = (**(code **)(*(int *)piVar6[0x13] + 0xc))((int *)piVar6[0x13]);
      if (iVar7 == CID_ObjectSpawnerTemplate) {
        local_58 = piVar6[0x13];
      }
      pfVar5 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
      pfVar8 = (float *)(**(code **)(*(int *)this + 0x38))(this);
      local_3c = *pfVar8 - *pfVar5;
      local_38 = pfVar8[1] - pfVar5[1];
      local_34 = pfVar8[2] - pfVar5[2];
      fVar15 = ABS(SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38));
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
    }
    if ((local_58 == 0) || (*(float *)(local_58 + 0x158) < fVar15)) {
      bVar2 = false;
      lVar13 = (longdouble)(**(code **)(*(int *)this + 0x48))(this);
      lVar14 = (longdouble)(**(code **)(*(int *)this + 0x48))(this);
      piVar6 = (int *)(**(code **)(*playerManager + 0x2c))(playerManager);
      local_40 = *(int **)*piVar6;
      if (local_40 != (int *)*piVar6) {
        do {
          piVar11 = (int *)bf::getBFPlayer((IPlayer *)local_40[2]);
          if (*(char *)((int)piVar11 + 0x79) != '\0') {
            iVar7 = (**(code **)(*piVar11 + 0x3c))(piVar11);
            iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))(*(int **)(iVar7 + 0x4c));
            if (iVar7 == CID_BFSoldierTemplate) {
              pfVar5 = (float *)(**(code **)(*(int *)this + 0x38))(this);
              piVar11 = (int *)(**(code **)(*piVar11 + 0x3c))(piVar11);
              pfVar8 = (float *)(**(code **)(*piVar11 + 0x38))(piVar11);
              local_3c = *pfVar8 - *pfVar5;
              local_38 = pfVar8[1] - pfVar5[1];
              local_34 = pfVar8[2] - pfVar5[2];
              local_2c = local_3c;
              local_28 = local_38;
              local_24 = local_34;
              if (local_34 * local_34 + local_3c * local_3c + local_38 * local_38 <
                  (float)(lVar14 * (longdouble)(float)lVar13)) {
                bVar2 = true;
              }
            }
          }
          local_40 = (int *)*local_40;
        } while (local_40 != (int *)*piVar6);
      }
      if (!bVar2) {
        bVar2 = false;
        local_3c = *(float *)(*(int *)(this + 0x134) + 8);
        local_2c = *(float *)(this + 0x134);
        if (local_3c != local_2c) {
          do {
            cVar3 = (**(code **)(**(int **)((int)local_3c + 0x14) + 0x14))
                              (*(int **)((int)local_3c + 0x14));
            if (cVar3 != '\0') {
              bVar2 = true;
              break;
            }
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_3c);
            local_2c = *(float *)(this + 0x134);
          } while (local_3c != local_2c);
        }
        if (!bVar2) {
          fVar15 = *(float *)(this + 0x17c);
          if ((byte)(fVar15 < 0.0 | (byte)((ushort)((ushort)NAN(fVar15) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar15 == 0.0) << 0xe) >> 8)) == 0x40) {
            if (local_58 == 0) {
              iVar7 = *piVar4;
              fVar15 = *(float *)(this + 0x19c);
            }
            else {
              iVar7 = *piVar4;
              fVar15 = *(float *)(this + 0x19c) * *(float *)(local_58 + 0x180);
            }
            local_24 = 0.0;
            local_28 = 0.0;
            local_2c = 0.0;
            (**(code **)(iVar7 + 0xf4))
                      (piVar4,this,fVar15,0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
          }
          else {
            *(float *)(this + 0x17c) = fVar15 - *(float *)(this + 0x19c);
            if (fVar15 - *(float *)(this + 0x19c) < 0.0) {
              *(undefined4 *)(this + 0x17c) = 0;
            }
          }
          cVar3 = (**(code **)(*bf::game + 0xbc))(bf::game);
          if (cVar3 == '\0') {
            local_50 = 0.0;
            local_4c = 0.0;
            lVar13 = (longdouble)(**(code **)(*geom::terrainBase + 0xc))(geom::terrainBase);
            local_48 = (float)lVar13;
            lVar13 = (longdouble)(**(code **)(*geom::terrainBase + 0x10))(geom::terrainBase);
            local_44 = (float)lVar13;
          }
          else {
            (**(code **)(*bf::game + 0xc4))(bf::game,&local_50,&local_4c,&local_48,&local_44);
            local_48 = local_50 + local_48;
            local_44 = local_4c + local_44;
          }
          pfVar5 = (float *)(**(code **)(*(int *)this + 0x38))(this);
          if ((((local_50 <= *pfVar5) && (fVar15 = pfVar5[2], local_4c <= fVar15)) &&
              (*pfVar5 <= local_48)) &&
             (uVar12 = (ushort)(fVar15 < local_44) << 8 |
                       (ushort)(NAN(fVar15) || NAN(local_44)) << 10 |
                       (ushort)(fVar15 == local_44) << 0xe, (char)(uVar12 >> 8) != '\0')) {
            uVar9 = (**(code **)(*geom::terrainBase + 0x4c))
                              (geom::terrainBase,*pfVar5,fVar15,uVar12);
            uVar10 = (**(code **)(*piVar4 + 0x2c0))(piVar4);
            if (uVar9 != (uVar10 & 0xff)) goto LAB_0831fe10;
          }
          local_24 = 0.0;
          local_2c = 0.0;
          local_28 = 0.0;
          (**(code **)(*piVar4 + 0xf4))
                    (piVar4,this,
                     *(float *)(this + 0x19c) * *(float *)(*(int *)(this + 0x4c) + 0x18c),0xffffffff
                     ,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
          goto LAB_0831fe10;
        }
      }
    }
    *(undefined4 *)(this + 0x17c) = *(undefined4 *)(this + 0x180);
  }
LAB_0831fe10:
  if ((0.0 < *(float *)(*(int *)(this + 0x10c) + 0x22c)) &&
     (piVar6 = *(int **)(this + 0x60), piVar6 != (int *)0x0)) {
    lVar13 = (longdouble)(**(code **)(*piVar6 + 0xc4))(piVar6);
    iVar7 = *(int *)(this + 0x10c);
    if ((*(float *)(iVar7 + 0x22c) < (float)lVar13) && (piVar4 != (int *)0x0)) {
      fVar15 = *(float *)(this + 0x19c);
      fVar1 = *(float *)(iVar7 + 0x230);
      iVar7 = *piVar4;
      pfVar5 = (float *)(**(code **)(*(int *)this + 0x38))(this,0xffffffff,0,1);
      local_3c = *pfVar5;
      local_38 = pfVar5[1];
      local_34 = pfVar5[2];
      (**(code **)(iVar7 + 0xf4))
                (piVar4,this,fVar15 * fVar1,0xffffffff,0xffffffff,0xffffffff,local_3c,local_38,
                 local_34);
      iVar7 = *(int *)(this + 0x10c);
    }
    if ((float)lVar13 <= *(float *)(iVar7 + 0x228)) {
      fVar15 = *(float *)(iVar7 + 0x21c) * *(float *)(this + 0x19c) + *(float *)(this + 0x178);
      *(float *)(this + 0x178) = fVar15;
      if (1.0 < fVar15) {
        *(undefined4 *)(this + 0x178) = 0x3f800000;
      }
    }
    else {
      fVar15 = *(float *)(this + 0x178) - *(float *)(this + 0x19c) * *(float *)(iVar7 + 0x218);
      *(float *)(this + 0x178) = fVar15;
      if (fVar15 < 0.0) {
        *(undefined4 *)(this + 0x178) = 0;
        damageAllAttachedSoldiers
                  ((ICompositeObject *)this,*(float *)(this + 0x19c) * *(float *)(iVar7 + 0x220));
      }
    }
  }
  *(undefined4 *)(this + 0x19c) = 0;
  return;
}

