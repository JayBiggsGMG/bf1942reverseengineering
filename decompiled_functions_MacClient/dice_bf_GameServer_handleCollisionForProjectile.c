/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handleCollisionForProjectile
 * Entry: 003fabc8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003fb12c) */
/* dice::bf::GameServer::handleCollisionForProjectile(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, int, int) */

void __thiscall
dice::bf::GameServer::handleCollisionForProjectile
          (GameServer *this,IObject *param_1,IObject *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,int param_6,int param_7)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar9;
  ulonglong uVar6;
  float *pfVar10;
  longlong lVar7;
  int *piVar11;
  int *piVar12;
  char cVar14;
  ICompositeObject *pIVar13;
  ulonglong uVar8;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  Projectile *this_00;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 auStack_150 [4];
  int *local_14c;
  undefined1 auStack_148 [4];
  int *local_144;
  undefined1 auStack_140 [4];
  int *local_13c;
  undefined1 auStack_138 [4];
  int *local_134;
  undefined1 auStack_130 [4];
  int *local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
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
  float local_7c;
  float local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar17 = (longlong)param_7;
  lVar7 = (longlong)param_6;
  uVar16 = (ulonglong)(int)param_2;
  uVar15 = (ulonglong)(int)param_1;
  piVar9 = (int *)FUN_007a44cc(this);
  local_124 = *(float *)((int)param_3 + 4);
  local_128 = *(float *)param_3;
  local_120 = *(float *)((int)param_3 + 8);
  dVar23 = (double)(local_120 * local_120 + local_128 * local_128 + local_124 * local_124);
  dVar19 = (double)_fabs((double)(float)(dVar23 - 1.0));
  if (1.1920929e-07 <= (float)dVar19) {
    dVar19 = (double)_fabs(dVar23);
    if (1.1920929e-07 <= (float)dVar19) {
      dVar19 = (double)_sqrt(dVar23);
      fVar1 = 1.0 / (float)dVar19;
      local_128 = local_128 * fVar1;
      local_124 = local_124 * fVar1;
      local_120 = local_120 * fVar1;
    }
    else {
      local_128 = 0.0;
      local_124 = 0.0;
      local_120 = 0.0;
    }
  }
  local_118 = *(float *)((int)param_4 + 4);
  local_11c = *(float *)param_4;
  local_114 = *(float *)((int)param_4 + 8);
  dVar23 = (double)(local_114 * local_114 + local_11c * local_11c + local_118 * local_118);
  dVar19 = (double)_fabs((double)(float)(dVar23 - 1.0));
  if (1.1920929e-07 <= (float)dVar19) {
    dVar19 = (double)_fabs(dVar23);
    if (1.1920929e-07 <= (float)dVar19) {
      dVar19 = (double)_sqrt(dVar23);
      fVar1 = 1.0 / (float)dVar19;
      local_11c = local_11c * fVar1;
      local_118 = local_118 * fVar1;
      local_114 = local_114 * fVar1;
    }
    else {
      local_11c = 0.0;
      local_118 = 0.0;
      local_114 = 0.0;
    }
  }
  dVar19 = (double)_fabs((double)(local_114 * local_120 +
                                 local_11c * local_128 + local_118 * local_124));
  dVar23 = (double)(float)dVar19;
  dVar19 = (double)_sqrt((double)(*(float *)((int)param_3 + 8) * *(float *)((int)param_3 + 8) +
                                 *(float *)param_3 * *(float *)param_3 +
                                 *(float *)((int)param_3 + 4) * *(float *)((int)param_3 + 4)));
  dVar19 = (double)(float)dVar19;
  local_110 = 0.0;
  local_10c = 0.0;
  local_108 = 0.0;
  if ((uVar15 & 0xffffffff) == 0) {
    pIVar13 = (ICompositeObject *)0x0;
  }
  else {
    pIVar13 = (ICompositeObject *)(**(code **)(*(int *)uVar15 + 8))(uVar15,&DAT_0000c378);
  }
  uVar6 = uVar15;
  if (pIVar13 != (ICompositeObject *)0x0) {
    uVar6 = ref2::world::getRootParent(pIVar13);
  }
  this_00 = (Projectile *)uVar6;
  iVar2 = *(int *)(this_00 + 0x4c);
  pfVar10 = (float *)(**(code **)(*(int *)this_00 + 0x30))(uVar6);
  local_108 = pfVar10[2] + *(float *)((int)param_5 + 8);
  local_10c = pfVar10[1] + *(float *)((int)param_5 + 4);
  local_110 = *pfVar10 + *(float *)param_5;
  if (*(char *)(piVar9 + 0x147) != '\0') {
    local_14c = piVar9 + 0x133;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_150,piVar9 + 0x132,&local_14c,uVar6 + 0x13c);
    pfVar10 = (float *)(**(code **)(*(int *)uVar15 + 0x30))(uVar15);
    local_144 = piVar9 + 0x136;
    local_104 = *pfVar10 + *(float *)param_5;
    local_100 = pfVar10[1] + *(float *)((int)param_5 + 4);
    local_fc = pfVar10[2] + *(float *)((int)param_5 + 8);
    local_f8 = local_104;
    local_f4 = local_100;
    local_f0 = local_fc;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_148,piVar9 + 0x135,&local_144,&local_104);
  }
  if ((uVar16 & 0xffffffff) == 0) {
    lVar7 = (**(code **)(*ref2::world::materialManager + 0x50))
                      (0x3ff0000000000000,ref2::world::materialManager,lVar7,lVar17);
    if (lVar7 != 0) {
      local_ec = local_110;
      local_e8 = local_10c;
      local_e4 = local_108;
      Game::playCollisionEffect(dVar23,dVar19,piVar9);
    }
    if (*(char *)(piVar9 + 0x147) != '\0') {
      local_13c = piVar9 + 0x139;
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                (auStack_140,piVar9 + 0x138,&local_13c,&DAT_0092a088);
    }
    if ((*(int *)(iVar2 + 0x1a0) == 1) && (*(char *)(iVar2 + 500) != '\0')) {
      uVar20 = (**(code **)(*ref2::world::materialManager + 0x54))
                         (ref2::world::materialManager,*(undefined4 *)(iVar2 + 0x208));
      fVar1 = *(float *)(iVar2 + 0x1e0);
      local_70 = (double)(longlong)(int)fVar1;
      local_d8 = local_108 + *(float *)((int)param_4 + 8) * 0.1;
      local_dc = local_10c + *(float *)((int)param_4 + 4) * 0.1;
      local_e0 = local_110 + *(float *)param_4 * 0.1;
      dVar19 = (double)*(float *)(iVar2 + 0x204);
      local_d4 = local_e0;
      local_d0 = local_dc;
      local_cc = local_d8;
      ref2::world::Projectile::canTK(this_00);
      uVar21 = ref2::world::Projectile::getForceOnExploaion(this_00);
      local_68 = (double)CONCAT44(0x43300000,(int)fVar1 ^ 0x80000000);
      (**(code **)(*piVar9 + 0x38))
                ((double)(float)(local_68 - 4503601774854144.0),uVar20,uVar21,dVar19,piVar9,local_e0
                 ,local_dc,local_d8);
    }
    if (ai::IAICollisionHandler::instance != (int *)0x0) {
      (**(code **)(*ai::IAICollisionHandler::instance + 0x18))
                (ai::IAICollisionHandler::instance,*(undefined4 *)(this_00 + 0x110),
                 *(undefined4 *)(this_00 + 0x48),&local_110);
    }
  }
  else {
    piVar12 = (int *)(**(code **)(*(int *)uVar16 + 8))(uVar16,&DAT_0000c378);
    while (piVar12 != (int *)0x0) {
      piVar11 = (int *)(**(code **)(*piVar12 + 0x20))(piVar12,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar11 != (int *)0x0) goto LAB_003fb1c4;
      piVar12 = (int *)piVar12[0x14];
      if (piVar12 == (int *)0x0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)(**(code **)(*piVar12 + 8))(piVar12,&DAT_0000c378);
      }
    }
    piVar11 = (int *)0x0;
LAB_003fb1c4:
    if ((piVar11 == (int *)0x0) || (cVar14 = (**(code **)(*piVar11 + 200))(piVar11), cVar14 != '\0')
       ) {
      lVar7 = (**(code **)(*ref2::world::materialManager + 0x50))
                        (dVar23,ref2::world::materialManager,lVar7,lVar17);
      if (lVar7 != 0) {
        local_c8 = local_110;
        local_c4 = local_10c;
        local_c0 = local_108;
        Game::playCollisionEffect(dVar23,dVar19,piVar9);
      }
      if (*(char *)(piVar9 + 0x147) != '\0') {
        local_134 = piVar9 + 0x139;
        std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                  (auStack_138,piVar9 + 0x138,&local_134,&DAT_0092a08c);
      }
      if ((*(int *)(iVar2 + 0x1a0) == 1) && (*(char *)(iVar2 + 500) != '\0')) {
        uVar20 = (**(code **)(*ref2::world::materialManager + 0x54))
                           (ref2::world::materialManager,*(undefined4 *)(iVar2 + 0x208));
        fVar1 = *(float *)(iVar2 + 0x1e0);
        local_68 = (double)(longlong)(int)fVar1;
        local_b4 = local_108 + *(float *)((int)param_4 + 8) * 0.1;
        local_b8 = local_10c + *(float *)((int)param_4 + 4) * 0.1;
        local_bc = local_110 + *(float *)param_4 * 0.1;
        dVar19 = (double)*(float *)(iVar2 + 0x204);
        local_b0 = local_bc;
        local_ac = local_b8;
        local_a8 = local_b4;
        ref2::world::Projectile::canTK(this_00);
        uVar21 = ref2::world::Projectile::getForceOnExploaion(this_00);
        local_70 = (double)CONCAT44(0x43300000,(int)fVar1 ^ 0x80000000);
        (**(code **)(*piVar9 + 0x38))
                  ((double)(float)(local_70 - 4503601774854144.0),uVar20,uVar21,dVar19,piVar9,
                   local_bc,local_b8,local_b4);
      }
      if (ai::IAICollisionHandler::instance != (int *)0x0) {
        (**(code **)(*ai::IAICollisionHandler::instance + 8))
                  (ai::IAICollisionHandler::instance,uVar15,uVar16,&local_110);
      }
    }
    else {
      if ((uVar16 & 0xffffffff) == 0) {
        pIVar13 = (ICompositeObject *)0x0;
      }
      else {
        pIVar13 = (ICompositeObject *)(**(code **)(*(int *)uVar16 + 8))(uVar16,&DAT_0000c378);
      }
      uVar8 = uVar16;
      if (pIVar13 != (ICompositeObject *)0x0) {
        uVar8 = ref2::world::getRootParent(pIVar13);
      }
      if ((uVar6 & 0xffffffff) != (uVar8 & 0xffffffff)) {
        dVar18 = 1000.0;
        dVar22 = (double)(float)(dVar23 * 1.5707963705062866);
        if ((dVar22 <= 1000.0) && (dVar18 = dVar22, dVar22 < -1000.0)) {
          dVar18 = -1000.0;
        }
        dVar18 = (double)_sin(dVar18);
        dVar24 = (double)(float)dVar18;
        dVar18 = (double)(**(code **)(*piVar11 + 0x44))(piVar11);
        dVar22 = (double)(**(code **)(*piVar11 + 0x44))(piVar11);
        dVar24 = (double)(float)(dVar24 * (double)(float)(1.0 - dVar22) + dVar18);
        dVar18 = (double)(**(code **)(*ref2::world::materialManager + 0x4c))
                                   (ref2::world::materialManager,lVar7,lVar17);
        local_a4 = local_110;
        local_a0 = local_10c;
        local_9c = local_108;
        dVar22 = (double)ref2::world::Projectile::getDamage(uVar6,lVar7);
        dVar18 = (double)(float)(dVar22 * (double)(float)(dVar24 * dVar18));
        lVar7 = (**(code **)(*ref2::world::materialManager + 0x50))
                          (dVar23,ref2::world::materialManager,lVar7,lVar17);
        if (lVar7 != 0) {
          local_98 = local_110;
          local_94 = local_10c;
          local_90 = local_108;
          Game::playCollisionEffect(dVar23,dVar19,piVar9);
        }
        if (*(char *)(piVar9 + 0x147) != '\0') {
          local_12c = piVar9 + 0x139;
          std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                    (auStack_130,piVar9 + 0x138,&local_12c,&DAT_0092a090);
        }
        if (0.009999999776482582 < dVar18) {
          uVar3 = *(undefined4 *)(this_00 + 0x148);
          uVar4 = *(undefined4 *)(this_00 + 0x134);
          uVar5 = *(undefined4 *)(this_00 + 0x110);
          ref2::world::Projectile::canTK(this_00);
          uVar20 = (**(code **)(*piVar11 + 0x8c))(piVar11);
          (**(code **)(*piVar9 + 0x15c))
                    (dVar18,piVar9,uVar20,*(undefined4 *)(this_00 + 0x144),uVar5,uVar4,uVar3);
        }
        if ((*(int *)(iVar2 + 0x1a0) == 1) && (*(char *)(iVar2 + 500) != '\0')) {
          fVar1 = *(float *)(iVar2 + 0x1e0);
          local_68 = (double)(longlong)(int)fVar1;
          local_84 = local_108 + *(float *)((int)param_4 + 8) * 0.1;
          local_88 = local_10c + *(float *)((int)param_4 + 4) * 0.1;
          local_8c = local_110 + *(float *)param_4 * 0.1;
          dVar19 = (double)*(float *)(iVar2 + 0x204);
          uVar3 = *(undefined4 *)(iVar2 + 0x208);
          local_80 = local_8c;
          local_7c = local_88;
          local_78 = local_84;
          ref2::world::Projectile::canTK(this_00);
          uVar20 = ref2::world::Projectile::getForceOnExploaion(this_00);
          uVar21 = (**(code **)(*ref2::world::materialManager + 0x54))
                             (ref2::world::materialManager,uVar3);
          local_70 = (double)CONCAT44(0x43300000,(int)fVar1 ^ 0x80000000);
          (**(code **)(*piVar9 + 0x38))
                    ((double)(float)(local_70 - 4503601774854144.0),uVar21,uVar20,dVar19,piVar9,
                     local_8c,local_88,local_84);
        }
        if (ai::IAICollisionHandler::instance != (int *)0x0) {
          (**(code **)(*ai::IAICollisionHandler::instance + 8))
                    (ai::IAICollisionHandler::instance,uVar15,uVar16,&local_110);
        }
      }
    }
  }
  FUN_007a4518();
  return;
}


