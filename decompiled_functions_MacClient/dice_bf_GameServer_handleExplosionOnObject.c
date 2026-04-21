/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handleExplosionOnObject
 * Entry: 003fd954
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003fe430) */
/* dice::bf::GameServer::handleExplosionOnObject(dice::ref2::world::IObject*, dice::ref2::Pos3,
   float, float, int, float, int, dice::ref2::world::IArmor*, int, int, float,
   dice::ref2::world::IObject*, float) */

void dice::bf::GameServer::handleExplosionOnObject
               (undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
               undefined8 param_6,ulonglong param_7,float param_8,float param_9,float param_10,
               undefined8 param_11,undefined8 param_12,undefined8 param_13)

{
  BFSoldier *this;
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar5;
  int iVar6;
  undefined8 uVar4;
  int *piVar7;
  float *pfVar8;
  ICompositeObject *pIVar9;
  int *piVar10;
  int *piVar11;
  double extraout_f1;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  undefined4 in_stack_0000003c;
  int *in_stack_00000040;
  int in_stack_00000044;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  int local_dc;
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
  
  iVar5 = FUN_007a44ac();
  iVar3 = in_stack_00000044;
  piVar10 = in_stack_00000040;
  uVar2 = in_stack_0000003c;
  this = (BFSoldier *)param_7;
  dVar16 = 1.0;
  dVar17 = extraout_f1;
  in_stack_00000020 = param_8;
  in_stack_00000024 = param_9;
  in_stack_00000028 = param_10;
  iVar6 = (**(code **)(**(int **)(this + 0x4c) + 0xc))();
  if ((iVar6 == 0x9493) &&
     (dVar16 = (double)checkForHitOnSoldier
                                 (param_2,iVar5,in_stack_00000020,in_stack_00000024,
                                  in_stack_00000028), dVar16 == 0.0)) {
    uVar4 = 0;
  }
  else {
    if ((param_7 & 0xffffffff) == 0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)(**(code **)(*(int *)this + 8))(param_7,&DAT_0000c378);
    }
    while (piVar11 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar11 + 0x20))(piVar11,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar7 != (int *)0x0) goto LAB_003fdac4;
      piVar11 = (int *)piVar11[0x14];
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
      }
    }
    piVar7 = (int *)0x0;
LAB_003fdac4:
    if ((piVar7 != (int *)0x0) && (piVar10 != piVar7)) {
      dVar12 = (double)(**(code **)(*ref2::world::materialManager + 0x4c))
                                 (ref2::world::materialManager,param_13,*(undefined4 *)(this + 0xf0)
                                 );
      pfVar8 = (float *)(**(code **)(*(int *)this + 0x30))(param_7);
      local_d4 = pfVar8[1];
      local_d8 = *pfVar8;
      local_d0 = pfVar8[2];
      dVar22 = (double)local_d4;
      local_a4 = (float)(dVar22 - (double)in_stack_00000024);
      local_cc = local_d8 - in_stack_00000020;
      dVar23 = (double)local_d0;
      local_c4 = (float)(dVar23 - (double)in_stack_00000028);
      local_c8 = (float)((double)local_a4 * param_5);
      dVar21 = (double)(local_c4 * local_c4 + local_cc * local_cc + local_c8 * local_c8);
      local_a8 = local_cc;
      local_a0 = local_c4;
      dVar13 = (double)_sqrt(dVar21);
      dVar18 = (double)(float)dVar13;
      if (dVar18 < param_2) {
        dVar14 = (double)(float)(dVar17 * (double)(float)(param_2 - dVar18));
        if (1.0 < dVar14) {
          dVar14 = 1.0;
        }
        if (dVar14 < 0.0) {
          dVar14 = 0.0;
        }
        dVar14 = (double)(float)(dVar16 * (double)(float)(dVar12 * (double)(float)(param_3 * dVar14)
                                                         ));
        dVar12 = (double)calcDamage(dVar14,iVar5,param_7);
        local_e8 = (float)dVar12;
        if (0.0 < (float)dVar12) {
          if ((param_7 & 0xffffffff) == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = (**(code **)(*(int *)this + 8))(param_7,&DAT_0000c378);
          }
          if (((iVar6 != 0) && (*(int *)(iVar6 + 0x50) == 0)) &&
             (piVar10 = *(int **)(iVar6 + 0x60), piVar10 != (int *)0x0)) {
            dVar12 = (double)(**(code **)(*piVar7 + 0xb4))(piVar7);
            dVar17 = (double)(float)(dVar16 * (double)(float)(dVar17 * (double)(float)(param_4 *
                                                                                      dVar12)));
            iVar6 = (**(code **)(**(int **)(this + 0x4c) + 0xc))();
            if (iVar6 == 0x9493) {
              dVar16 = (double)(**(code **)(*piVar10 + 0xc4))(piVar10);
              if (dVar16 != 0.0) {
                dVar17 = (double)(float)(dVar17 * 0.10000000149011612);
              }
              dVar17 = (double)(float)(dVar17 * (double)(float)((double)local_e8 / dVar14));
            }
            dVar16 = (double)(**(code **)(*piVar7 + 0xbc))(piVar7);
            if (dVar16 < dVar17) {
              dVar17 = (double)(**(code **)(*piVar7 + 0xbc))(piVar7);
            }
            local_c0 = 0.0;
            local_bc = 0.0;
            local_b8 = 0.0;
            if (0.001 <= dVar18) {
              iVar6 = (**(code **)(*(int *)this + 0x38))(param_7);
              dVar16 = (double)local_c8;
              dVar12 = (double)local_c4;
              dVar14 = (double)(float)(dVar12 * (double)*(float *)(iVar6 + 0x18) +
                                      (double)(local_cc * *(float *)(iVar6 + 0x10) +
                                              (float)(dVar16 * (double)*(float *)(iVar6 + 0x14))));
              pfVar8 = (float *)(**(code **)(*(int *)this + 0x38))(param_7);
              dVar19 = (double)(float)(dVar12 * (double)pfVar8[2] +
                                      (double)(local_cc * *pfVar8 +
                                              (float)(dVar16 * (double)pfVar8[1])));
              iVar6 = (**(code **)(*(int *)this + 0x38))(param_7);
              dVar20 = (double)(float)(dVar12 * (double)*(float *)(iVar6 + 0x28) +
                                      (double)(local_cc * *(float *)(iVar6 + 0x20) +
                                              (float)(dVar16 * (double)*(float *)(iVar6 + 0x24))));
              dVar16 = (double)_fabs(dVar19);
              dVar12 = (double)_fabs(dVar14);
              if (((float)dVar12 <= (float)dVar16) ||
                 (dVar15 = (double)_fabs(dVar20), (float)dVar12 <= (float)dVar15)) {
                dVar12 = (double)_fabs(dVar20);
                if ((float)dVar12 <= (float)dVar16) {
                  pfVar8 = (float *)(**(code **)(*(int *)this + 0x38))(param_7);
                  local_b8 = pfVar8[2];
                  local_bc = pfVar8[1];
                  local_c0 = *pfVar8;
                  if (dVar19 < 0.0) {
                    local_c0 = -local_c0;
                    local_bc = -local_bc;
                    local_b8 = -local_b8;
                  }
                }
                else {
                  iVar6 = (**(code **)(*(int *)this + 0x38))(param_7);
                  local_b8 = *(float *)(iVar6 + 0x28);
                  local_bc = *(float *)(iVar6 + 0x24);
                  local_c0 = *(float *)(iVar6 + 0x20);
                  if (dVar20 < 0.0) {
                    local_c0 = -local_c0;
                    local_bc = -local_bc;
                    local_b8 = -local_b8;
                  }
                }
              }
              else {
                iVar6 = (**(code **)(*(int *)this + 0x38))(param_7);
                local_b8 = *(float *)(iVar6 + 0x18);
                local_bc = *(float *)(iVar6 + 0x14);
                local_c0 = *(float *)(iVar6 + 0x10);
                if (dVar14 < 0.0) {
                  local_c0 = -local_c0;
                  local_bc = -local_bc;
                  local_b8 = -local_b8;
                }
              }
              dVar12 = (double)(local_b8 * local_b8 + local_c0 * local_c0 + local_bc * local_bc);
              dVar16 = (double)_fabs((double)(float)(dVar12 - 1.0));
              if (1.1920929e-07 <= (float)dVar16) {
                dVar16 = (double)_fabs(dVar12);
                if (1.1920929e-07 <= (float)dVar16) {
                  dVar16 = (double)_sqrt(dVar12);
                  fVar1 = 1.0 / (float)dVar16;
                  local_c0 = local_c0 * fVar1;
                  local_bc = local_bc * fVar1;
                  local_b8 = local_b8 * fVar1;
                }
                else {
                  local_c0 = 0.0;
                  local_bc = 0.0;
                  local_b8 = 0.0;
                }
              }
              dVar16 = (double)_fabs((double)(float)(dVar21 - 1.0));
              if (1.1920929e-07 <= (float)dVar16) {
                dVar16 = (double)_fabs(dVar21);
                if (1.1920929e-07 <= (float)dVar16) {
                  fVar1 = 1.0 / (float)dVar13;
                  local_cc = local_cc * fVar1;
                  local_c8 = local_c8 * fVar1;
                  local_c4 = local_c4 * fVar1;
                }
                else {
                  local_cc = 0.0;
                  local_c8 = 0.0;
                  local_c4 = 0.0;
                }
              }
              iVar6 = (**(code **)(**(int **)(this + 0x4c) + 0xc))();
              if (iVar6 == 0x9493) {
                if ((float)(dVar18 / param_2) <= *(float *)(iVar5 + 0x544)) {
                  local_c8 = *(float *)(iVar5 + 0x548) * (1.0 - (float)(dVar18 / param_2));
                }
                else {
                  dVar17 = 0.0;
                }
              }
              local_c0 = local_c0 + local_cc;
              local_bc = local_bc + local_c8;
              local_b8 = local_b8 + local_c4;
            }
            else {
              (**(code **)(*ref2::geom::terrainBase + 0x54))
                        ((double)in_stack_00000020,(double)in_stack_00000028);
            }
            dVar12 = (double)(local_b8 * local_b8 + local_c0 * local_c0 + local_bc * local_bc);
            dVar16 = (double)_fabs((double)(float)(dVar12 - 1.0));
            if (1.1920929e-07 <= (float)dVar16) {
              dVar16 = (double)_fabs(dVar12);
              if (1.1920929e-07 <= (float)dVar16) {
                dVar16 = (double)_sqrt(dVar12);
                fVar1 = 1.0 / (float)dVar16;
                local_c0 = local_c0 * fVar1;
                local_bc = local_bc * fVar1;
                local_b8 = local_b8 * fVar1;
              }
              else {
                local_c0 = 0.0;
                local_bc = 0.0;
                local_b8 = 0.0;
              }
            }
            local_c0 = (float)((double)local_c0 * dVar17);
            local_bc = (float)((double)local_bc * dVar17);
            local_b8 = (float)((double)local_b8 * dVar17);
            (**(code **)(*piVar10 + 0xd4))(piVar10);
            local_b0 = (float)((double)in_stack_00000024 - dVar22);
            local_ac = (float)((double)in_stack_00000028 - dVar23);
            local_b4 = in_stack_00000020 - local_d8;
            local_9c = local_b4;
            local_98 = local_b0;
            local_94 = local_ac;
            dVar17 = (double)(**(code **)(*(int *)this + 0x40))(param_7);
            dVar12 = (double)local_b0;
            dVar16 = (double)local_ac;
            if ((float)(dVar17 * dVar17) <
                (float)(dVar16 * dVar16) + local_b4 * local_b4 + (float)(dVar12 * dVar12)) {
              dVar13 = (double)_sqrt();
              fVar1 = 1.0 / (float)dVar13;
              in_stack_00000024 = local_d4 + (float)(dVar12 * dVar17) * fVar1;
              in_stack_00000028 = local_d0 + (float)(dVar16 * dVar17) * fVar1;
              in_stack_00000020 = local_d8 + (float)((double)local_b4 * dVar17) * fVar1;
            }
            (**(code **)(*piVar10 + 0x68))(piVar10,&stack0x00000020,&local_c0);
            iVar6 = (**(code **)(**(int **)(this + 0x4c) + 0xc))();
            if (iVar6 == 0x9493) {
              ref2::world::BFSoldier::triggerFallingAnimation(this);
            }
          }
          local_e4 = *(undefined4 *)(this + 0x48);
          local_fc = local_fc & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (iVar5 + *(int *)(iVar5 + 0x2e4) * 0xc + 0x254,&local_e4,local_fc);
          local_f8 = local_f8 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (iVar5 + *(int *)(iVar5 + 0x2e4) * 0xc + 0x26c,&local_e8,local_f8);
          local_e0 = uVar2;
          local_f4 = local_f4 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (iVar5 + *(int *)(iVar5 + 0x2e4) * 0xc + 0x284,&local_e0,local_f4);
          local_dc = iVar3;
          local_f0 = local_f0 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (iVar5 + *(int *)(iVar5 + 0x2e4) * 0xc + 0x29c,&local_dc,local_f0);
          local_ec = local_ec & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (iVar5 + *(int *)(iVar5 + 0x2e4) * 0xc + 0x2b4,&stack0x00000048,local_ec);
          local_100 = local_100 & 0xffffff;
          std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::push_back
                    (iVar5 + *(int *)(iVar5 + 0x2e4) * 0xc + 0x2cc,&stack0x00000020,local_100);
        }
        if ((param_7 & 0xffffffff) == 0) {
          pIVar9 = (ICompositeObject *)0x0;
        }
        else {
          pIVar9 = (ICompositeObject *)(**(code **)(*(int *)this + 8))(param_7,&DAT_0000c378);
        }
        if ((pIVar9 != (ICompositeObject *)0x0) &&
           (piVar10 = (int *)ref2::world::getRootParent(pIVar9), piVar10 != (int *)0x0)) {
          piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
          while (piVar10 != (int *)0x0) {
            piVar11 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c4c5);
            if (piVar11 != (int *)0x0) goto LAB_003fe4bc;
            piVar10 = (int *)piVar10[0x14];
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
            }
          }
          piVar11 = (int *)0x0;
LAB_003fe4bc:
          if ((piVar11 != (int *)0x0) && (iVar5 = (**(code **)(*piVar11 + 0x74))(), iVar3 != iVar5))
          {
            uVar4 = 1;
            goto LAB_003fe4e8;
          }
        }
      }
    }
    uVar4 = 0;
  }
LAB_003fe4e8:
  FUN_007a44f8(uVar4);
  return;
}


