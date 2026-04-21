/*
 * Program: Battlefield 1942
 * Function: dice::bf::Nametags::getPlayerInScoop
 * Entry: 005c0534
 * Naming: semantic
 */


/* dice::bf::Nametags::getPlayerInScoop() */

void __thiscall dice::bf::Nametags::getPlayerInScoop(Nametags *this)

{
  float fVar1;
  IPlayer *pIVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  char cVar10;
  ICompositeObject *pIVar6;
  int *piVar7;
  undefined *puVar8;
  int iVar9;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int *local_120;
  undefined1 auStack_11c [4];
  __tree_node_base *local_118;
  undefined1 auStack_114 [12];
  ObjectFlagPredicator aOStack_108 [8];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  pIVar2 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
  iVar3 = getBFPlayer(pIVar2);
  if ((iVar3 != 0) && (*(int **)(iVar3 + 0x74) != (int *)0x0)) {
    puVar4 = (undefined8 *)(**(code **)(**(int **)(iVar3 + 0x74) + 0x5c))();
    local_78 = *puVar4;
    local_70 = puVar4[1];
    local_68 = puVar4[2];
    local_60 = puVar4[3];
    uVar13 = puVar4[4];
    local_58._0_4_ = (float)((ulonglong)uVar13 >> 0x20);
    uVar14 = puVar4[6];
    local_58._4_4_ = (float)uVar13;
    local_50._0_4_ = (float)((ulonglong)puVar4[5] >> 0x20);
    local_48._0_4_ = (float)((ulonglong)uVar14 >> 0x20);
    local_f8 = *(float *)(this + 0x10);
    local_f4 = local_48._0_4_ + local_58._0_4_;
    local_48._4_4_ = (float)uVar14;
    local_100 = local_58._0_4_ * local_f8;
    local_40._0_4_ = (float)((ulonglong)puVar4[7] >> 0x20);
    local_fc = local_58._4_4_ * local_f8;
    local_f8 = local_50._0_4_ * local_f8;
    local_f0 = local_48._4_4_ + local_58._4_4_;
    local_ec = local_40._0_4_ + local_50._0_4_;
    local_120 = (int *)0x0;
    local_e8 = 0.0;
    local_e4 = 0.0;
    local_e0 = 0.0;
    local_dc = 0.0;
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_c4 = local_100;
    local_c0 = local_fc;
    local_bc = local_f8;
    local_b8 = local_f4;
    local_b4 = local_f0;
    local_b0 = local_ec;
    local_58 = uVar13;
    local_50 = puVar4[5];
    local_48 = uVar14;
    local_40 = puVar4[7];
    ref2::world::ObjectFlagPredicator::ObjectFlagPredicator(aOStack_108,0x200);
    local_a8 = local_f0;
    local_ac = local_f4;
    local_a4 = local_ec;
    (**(code **)(*ref2::world::objectManager + 0x48))
              (ref2::world::objectManager,&local_120,&local_dc,&local_e8,auStack_11c,&local_ac,
               &local_100,aOStack_108);
    if (local_120 == (int *)0x0) {
      *(undefined4 *)(this + 0x14) = 0xffffffff;
    }
    else {
      local_9c = local_d8 - local_f0;
      local_a0 = local_dc - local_f4;
      local_98 = local_d4 - local_ec;
      dVar11 = (double)_sqrt((double)(local_98 * local_98 +
                                     local_a0 * local_a0 + local_9c * local_9c));
      dVar11 = (double)(float)dVar11;
      piVar5 = (int *)(**(code **)(*ref2::geom::terrainBase + 8))
                                (ref2::geom::terrainBase,0xb54616fc);
      if (piVar5 != (int *)0x0) {
        local_d0 = 0.0;
        local_cc = 0.0;
        local_c8 = 0.0;
        local_88 = 0.0;
        local_84 = 0.0;
        local_80 = 0.0;
        cVar10 = (**(code **)(*piVar5 + 0xc))
                           (piVar5,0,&local_78,&local_f4,&local_100,&local_88,&local_d0,auStack_114)
        ;
        if (cVar10 == '\x01') {
          local_90 = local_cc - local_f0;
          local_94 = local_d0 - local_f4;
          local_8c = local_c8 - local_ec;
          dVar12 = (double)_sqrt((double)(local_8c * local_8c +
                                         local_94 * local_94 + local_90 * local_90));
          if ((double)(float)dVar12 < dVar11) {
            *(undefined4 *)(this + 0x14) = 0xffffffff;
            return;
          }
        }
      }
      piVar5 = local_120;
      if (local_120 == (int *)0x0) {
        pIVar6 = (ICompositeObject *)0x0;
      }
      else {
        pIVar6 = (ICompositeObject *)(**(code **)(*local_120 + 8))(local_120,&DAT_0000c378);
      }
      if (pIVar6 != (ICompositeObject *)0x0) {
        piVar5 = (int *)ref2::world::getRootParent(pIVar6);
      }
      if ((piVar5 != (int *)0x0) && ((int *)piVar5[0x13] != (int *)0x0)) {
        iVar3 = (**(code **)(*(int *)piVar5[0x13] + 0xc))();
        if (iVar3 == 0x9493) {
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
          }
          while (piVar5 != (int *)0x0) {
            piVar7 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
            if (piVar7 != (int *)0x0) goto LAB_005c0948;
            piVar5 = (int *)piVar5[0x14];
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
            }
          }
          piVar7 = (int *)0x0;
LAB_005c0948:
          iVar3 = (**(code **)(*piVar7 + 0xc))();
          if (iVar3 != 0) {
            fVar1 = *(float *)(this + 0x1c) + *(float *)(iVar3 + 0x198);
            if (1.0 < fVar1) {
              fVar1 = 1.0;
            }
            *(float *)(iVar3 + 0x198) = fVar1;
          }
        }
        else {
          puVar8 = (undefined *)(**(code **)(*(int *)piVar5[0x13] + 0xc))();
          if (puVar8 == &DAT_0000c4c2) {
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
            }
            while (piVar5 != (int *)0x0) {
              piVar7 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
              if (piVar7 != (int *)0x0) goto LAB_005c0a44;
              piVar5 = (int *)piVar5[0x14];
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
              }
            }
            piVar7 = (int *)0x0;
LAB_005c0a44:
            if (piVar7 != (int *)0x0) {
              iVar3 = (**(code **)(*piVar7 + 0x40))();
              local_118 = *(__tree_node_base **)(iVar3 + 8);
              dVar11 = 1.0;
              while (local_118 != (__tree_node_base *)(iVar3 + 4)) {
                piVar5 = *(int **)(local_118 + 0x10);
                cVar10 = (**(code **)(*piVar5 + 0x14))(piVar5);
                if ((cVar10 != '\0') && (iVar9 = (**(code **)(*piVar5 + 0xc))(piVar5), iVar9 != 0))
                {
                  dVar12 = (double)(*(float *)(this + 0x1c) + *(float *)(iVar9 + 0x198));
                  if (dVar11 < dVar12) {
                    dVar12 = dVar11;
                  }
                  *(float *)(iVar9 + 0x198) = (float)dVar12;
                }
                std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                          (&local_118);
              }
            }
          }
        }
      }
    }
  }
  return;
}


