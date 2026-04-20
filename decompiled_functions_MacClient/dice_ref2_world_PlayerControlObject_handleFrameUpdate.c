/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::handleFrameUpdate
 * Entry: 00158780
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::handleFrameUpdate(float) */

void __thiscall
dice::ref2::world::PlayerControlObject::handleFrameUpdate(PlayerControlObject *this,float param_1)

{
  float fVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  char cVar12;
  uint uVar10;
  uint uVar11;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  PlayerControlObject *local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  if (*(int *)(this + 0x50) != 0) {
    return;
  }
  fVar1 = *(float *)(this + 0x1bc);
  *(float *)(this + 0x1bc) = fVar1 + param_1;
  if (fVar1 + param_1 < 0.5) {
    return;
  }
  piVar3 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if ((piVar3 != (int *)0x0) && (*(float *)(this + 0x19c) != -1.0)) {
    dVar15 = 999999.0;
    iVar13 = 0;
    piVar4 = (int *)(**(code **)(*objectManager + 0xb4))
                              (objectManager,*(undefined4 *)(this + 0x1a4));
    if (piVar4 != (int *)0x0) {
      iVar5 = (**(code **)(*(int *)piVar4[0x13] + 0xc))();
      if (iVar5 == 0x94a1) {
        iVar13 = piVar4[0x13];
      }
      pfVar6 = (float *)(**(code **)(*(int *)this + 0x30))(this);
      pfVar7 = (float *)(**(code **)(*piVar4 + 0x30))(piVar4);
      local_78 = pfVar6[1] - pfVar7[1];
      local_7c = *pfVar6 - *pfVar7;
      local_74 = pfVar6[2] - pfVar7[2];
      dVar15 = (double)_sqrt((double)(local_74 * local_74 +
                                     local_7c * local_7c + local_78 * local_78));
      dVar15 = (double)_fabs((double)(float)dVar15);
      dVar15 = (double)(float)dVar15;
    }
    if ((iVar13 == 0) || ((double)*(float *)(iVar13 + 0x1a0) < dVar15)) {
      bVar2 = false;
      dVar15 = (double)(**(code **)(*(int *)this + 0x40))(this);
      dVar14 = (double)(**(code **)(*(int *)this + 0x40))(this);
      dVar15 = (double)(float)(dVar14 * dVar15);
      iVar8 = (**(code **)(*playerManager + 0x2c))();
      for (iVar5 = *(int *)(iVar8 + 8); iVar5 != iVar8 + 4; iVar5 = *(int *)(iVar5 + 4)) {
        piVar4 = (int *)bf::getBFPlayer(*(IPlayer **)(iVar5 + 8));
        if (*(char *)((int)piVar4 + 0x89) != '\0') {
          iVar9 = (**(code **)(*piVar4 + 0x3c))();
          iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))();
          if (iVar9 == 0x9493) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0x3c))(piVar4);
            pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))();
            pfVar7 = (float *)(**(code **)(*(int *)this + 0x30))(this);
            local_6c = pfVar6[1] - pfVar7[1];
            local_70 = *pfVar6 - *pfVar7;
            local_68 = pfVar6[2] - pfVar7[2];
            if ((double)(local_68 * local_68 + local_70 * local_70 + local_6c * local_6c) < dVar15)
            {
              bVar2 = true;
            }
          }
        }
      }
      if (bVar2) {
        *(undefined4 *)(this + 0x19c) = *(undefined4 *)(this + 0x1a0);
      }
      else {
        local_90 = *(PlayerControlObject **)(this + 0x14c);
        bVar2 = false;
        while (local_90 != this + 0x148) {
          cVar12 = (**(code **)(**(int **)(local_90 + 0x10) + 0x14))();
          if (cVar12 != '\0') {
            bVar2 = true;
            break;
          }
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_90);
        }
        if (bVar2) {
          *(undefined4 *)(this + 0x19c) = *(undefined4 *)(this + 0x1a0);
        }
        else {
          if (*(float *)(this + 0x19c) == 0.0) {
            if (iVar13 == 0) {
              local_58 = 0.0;
              local_54 = 0.0;
              local_50 = 0.0;
              (**(code **)(*piVar3 + 0xf4))
                        ((double)*(float *)(this + 0x1bc),piVar3,this,0xffffffffffffffff,
                         0xffffffffffffffff,0xffffffffffffffff,0xffffffffffffffff);
            }
            else {
              local_64 = 0.0;
              local_60 = 0.0;
              local_5c = 0.0;
              (**(code **)(*piVar3 + 0xf4))
                        ((double)(*(float *)(this + 0x1bc) * *(float *)(iVar13 + 0x1c8)),piVar3,this
                         ,0xffffffffffffffff,0xffffffffffffffff,0xffffffffffffffff,
                         0xffffffffffffffff);
            }
          }
          else {
            fVar1 = *(float *)(this + 0x19c) - *(float *)(this + 0x1bc);
            *(float *)(this + 0x19c) = fVar1;
            if (fVar1 < 0.0) {
              *(float *)(this + 0x19c) = 0.0;
            }
          }
          cVar12 = (**(code **)(*bf::game + 0xbc))();
          if (cVar12 == '\0') {
            local_8c = 0.0;
            local_88 = 0.0;
            dVar15 = (double)(**(code **)(*geom::terrainBase + 0xc))();
            local_84 = (float)dVar15;
            dVar15 = (double)(**(code **)(*geom::terrainBase + 0x10))();
            local_80 = (float)dVar15;
          }
          else {
            (**(code **)(*bf::game + 0xc4))(bf::game,&local_8c,&local_88,&local_84,&local_80);
            local_84 = local_84 + local_8c;
            local_80 = local_80 + local_88;
          }
          pfVar6 = (float *)(**(code **)(*(int *)this + 0x30))(this);
          if ((((local_8c <= *pfVar6) && (local_88 <= pfVar6[2])) && (*pfVar6 <= local_84)) &&
             (pfVar6[2] <= local_80)) {
            uVar10 = (**(code **)(*piVar3 + 0x2c0))(piVar3);
            uVar11 = (**(code **)(*geom::terrainBase + 0x4c))((double)*pfVar6,(double)pfVar6[2]);
            if (uVar11 != (uVar10 & 0xff)) goto LAB_00158d7c;
          }
          local_4c = 0.0;
          local_48 = 0.0;
          local_44 = 0.0;
          (**(code **)(*piVar3 + 0xf4))
                    ((double)(*(float *)(*(int *)(this + 0x4c) + 0x1cc) * *(float *)(this + 0x1bc)),
                     piVar3,this,0xffffffffffffffff,0xffffffffffffffff,0xffffffffffffffff,
                     0xffffffffffffffff);
        }
      }
    }
    else {
      *(undefined4 *)(this + 0x19c) = *(undefined4 *)(this + 0x1a0);
    }
  }
LAB_00158d7c:
  if ((0.0 < *(float *)(*(int *)(this + 0x114) + 0x294)) && (*(int **)(this + 0x60) != (int *)0x0))
  {
    dVar15 = (double)(**(code **)(**(int **)(this + 0x60) + 0xc4))();
    if (((double)*(float *)(*(int *)(this + 0x114) + 0x294) < dVar15) && (piVar3 != (int *)0x0)) {
      dVar14 = (double)*(float *)(*(int *)(this + 0x114) + 0x298);
      dVar16 = (double)(float)(dVar14 * (double)*(float *)(this + 0x1bc));
      (**(code **)(*(int *)this + 0x30))(dVar14,this);
      (**(code **)(*piVar3 + 0xf4))
                (dVar16,piVar3,this,0xffffffffffffffff,0xffffffffffffffff,0xffffffffffffffff,
                 0xffffffffffffffff);
    }
    iVar13 = *(int *)(this + 0x114);
    if (dVar15 <= (double)*(float *)(iVar13 + 0x290)) {
      fVar1 = *(float *)(this + 0x1bc) * *(float *)(iVar13 + 0x284) + *(float *)(this + 0x198);
      *(float *)(this + 0x198) = fVar1;
      if (1.0 < fVar1) {
        *(float *)(this + 0x198) = 1.0;
      }
    }
    else {
      fVar1 = -(*(float *)(this + 0x1bc) * *(float *)(iVar13 + 0x280) - *(float *)(this + 0x198));
      *(float *)(this + 0x198) = fVar1;
      if (fVar1 < 0.0) {
        *(float *)(this + 0x198) = 0.0;
        damageAllAttachedSoldiers
                  ((ICompositeObject *)this,
                   *(float *)(*(int *)(this + 0x114) + 0x288) * *(float *)(this + 0x1bc));
      }
    }
  }
  *(float *)(this + 0x1bc) = 0.0;
  return;
}


