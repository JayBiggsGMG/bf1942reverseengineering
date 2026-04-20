// Original: handleProjectileFire
// Cleaned: handleProjectileFire
// Address: 0x0846B890


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AICollisionHandler::handleProjectileFire(dice::ref2::Pos3 const&,
   dice::ref2::world::Projectile*, dice::ref2::world::IPlayer*) */

void __thiscall
dice::bf::ai::AICollisionHandler::handleProjectileFire
          (AICollisionHandler *this,Pos3 *param_1,Projectile *param_2,IPlayer *param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  ICompositeObject *pIVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  Vec3 *pVVar8;
  uint uVar9;
  Projectile *pPVar10;
  Projectile *pPVar11;
  Projectile *pPVar12;
  int iVar13;
  float *pfVar14;
  AIPlayer *this_00;
  int *piVar15;
  FireObject *pFVar16;
  undefined4 *puVar17;
  undefined4 extraout_ECX;
  longdouble lVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  int local_17c;
  uint local_174;
  Projectile *local_170;
  Projectile *local_168;
  char local_15d;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  pIVar4 = (ICompositeObject *)(**(code **)(*(int *)param_3 + 0x3c))(param_3);
  if (pIVar4 == (ICompositeObject *)0x0) {
    return;
  }
  iVar5 = ref2::world::getRootParent(pIVar4);
  piVar7 = IBotManager::instance;
  piVar2 = *(int **)(iVar5 + 0x58);
  if (piVar2 == (int *)0x0) {
    return;
  }
  pPVar11 = (Projectile *)*IBotManager::instance;
  uVar6 = (**(code **)(*(int *)param_3 + 0x48))(param_3);
  piVar7 = (int *)(**(code **)(pPVar11 + 0x1c))(piVar7,uVar6);
  if ((piVar7 == (int *)0x0) || (cVar3 = (**(code **)(*piVar7 + 200))(piVar7), cVar3 != '\0'))
  goto LAB_0846bac5;
  if (param_2 != (Projectile *)0x0) {
    local_2c = *(undefined4 *)param_1;
    local_28 = *(undefined4 *)(param_1 + 4);
    local_24 = *(undefined4 *)(param_1 + 8);
    pVVar8 = (Vec3 *)(**(code **)(*piVar7 + 0x1b0))
                               (piVar7,&local_15d,*(undefined4 *)(param_2 + 0x48),&local_2c);
    pPVar11 = (Projectile *)param_1;
    if (local_15d != '\0') {
      pPVar11 = param_2;
      iVar5 = (**(code **)(*piVar7 + 0xe0))(piVar7,&local_2c);
      addBotProjectile(this,iVar5,pPVar11,pVVar8);
      pPVar11 = param_2;
    }
  }
  piVar15 = informationManager;
  uVar9 = (**(code **)(*piVar7 + 0xd0))(piVar7);
  pPVar10 = (Projectile *)0x0;
  if ((uVar9 & 0xffff) == 0) {
LAB_0846b989:
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar15 + (uVar9 & 0xffff) * 8;
    pPVar10 = (Projectile *)(uint)*(ushort *)(iVar5 + -2);
    if (pPVar10 != (Projectile *)(uVar9 >> 0x10)) goto LAB_0846b989;
    iVar5 = *(int *)(iVar5 + -8);
  }
  pPVar12 = (Projectile *)0x0;
  if ((iVar5 != 0) && (pPVar10 = (Projectile *)0x0, pPVar12 = pPVar10, iVar5 != -0x24)) {
    pPVar10 = *(Projectile **)(iVar5 + 0x34);
    pPVar12 = pPVar10;
  }
  if (pPVar12 == (Projectile *)0x0) {
    local_168 = (Projectile *)0xffffffff;
  }
  else {
    pPVar10 = (Projectile *)(**(code **)(*(int *)pPVar12 + 0x14))(pPVar12);
    local_168 = pPVar10;
  }
  if (((local_168 == (Projectile *)0xffffffff) || (pPVar12 == (Projectile *)0x0)) ||
     (pPVar10 = (Projectile *)
                (**(code **)(*(int *)pPVar12 + 0x1c))(pPVar12,local_168,pPVar10,pPVar10),
     pPVar11 = local_168, pPVar10 == (Projectile *)0x0)) goto LAB_0846bac5;
  uVar9 = (**(code **)(*piVar7 + 0x80))(piVar7);
  if (((uVar9 & 0xffff) == 0) ||
     (iVar5 = *informationManager + (uVar9 & 0xffff) * 8,
     (uint)*(ushort *)(iVar5 + -2) != uVar9 >> 0x10)) {
    pPVar11 = (Projectile *)0x0;
  }
  else {
    pPVar11 = *(Projectile **)(iVar5 + -8);
  }
  pPVar12 = (Projectile *)0x0;
  if (pPVar11 == (Projectile *)0x0) {
LAB_0846be35:
    local_170 = (Projectile *)0x0;
  }
  else {
    pPVar12 = (Projectile *)
              (**(code **)(**(int **)(pPVar11 + 0x20) + 0x6c))(*(int **)(pPVar11 + 0x20));
    if ((char)pPVar12 == '\0') {
      uVar6 = (**(code **)(*piVar7 + 0xd8))(piVar7);
      iVar5 = (**(code **)(**(int **)(pPVar11 + 0x20) + 0x8c))(*(int **)(pPVar11 + 0x20));
      if (iVar5 == 0) {
        uVar9 = 0xffffffff;
      }
      else {
        piVar15 = (int *)(**(code **)(**(int **)(pPVar11 + 0x20) + 0x8c))(*(int **)(pPVar11 + 0x20))
        ;
        uVar9 = (**(code **)(*piVar15 + 0x58))(piVar15,uVar6);
      }
      if (((uVar9 & 0xffff) == 0) ||
         (iVar5 = *informationManager + (uVar9 & 0xffff) * 8,
         (uint)*(ushort *)(iVar5 + -2) != uVar9 >> 0x10)) {
        pPVar12 = (Projectile *)0x0;
        pPVar11 = pPVar12;
      }
      else {
        pPVar12 = *(Projectile **)(iVar5 + -8);
        pPVar11 = pPVar12;
      }
    }
    if (pPVar11 == (Projectile *)0x0) goto LAB_0846be35;
    pPVar12 = (Projectile *)0x0;
    local_170 = pPVar12;
    if (pPVar11 != (Projectile *)0xffffffdc) {
      pPVar12 = *(Projectile **)(pPVar11 + 0x24);
      local_170 = pPVar12;
    }
  }
  iVar5 = (**(code **)(*piVar7 + 0x8c))(piVar7,uVar9,pPVar12,pPVar12);
  if (((pPVar11 != (Projectile *)0x0) && (local_170 != (Projectile *)0x0)) && (iVar5 != 0)) {
    iVar13 = (**(code **)(*(int *)local_170 + 0x40))(local_170);
    if (iVar13 < 4) {
      do {
        iVar1 = iVar13 * 4;
        iVar13 = iVar13 + 1;
        *(float *)(iVar5 + 0x34 + (int)local_168 * 4) =
             (float)*(int *)(*(int *)(*(int *)(pPVar10 + 0xc) + 0x3c) + iVar1) +
             *(float *)(iVar5 + 0x34 + (int)local_168 * 4);
        pPVar11 = local_168;
      } while (iVar13 < 4);
    }
    else if (iVar13 == 4) {
      *(float *)(iVar5 + 0x34 + (int)local_168 * 4) =
           (float)*(int *)(*(int *)(*(int *)(pPVar10 + 0xc) + 0x3c) + 0x10) +
           *(float *)(iVar5 + 0x34 + (int)local_168 * 4);
    }
    else if (iVar13 == 5) {
      fVar23 = (float)*(int *)(*(int *)(*(int *)(pPVar10 + 0xc) + 0x3c) + 8) +
               *(float *)(iVar5 + 0x34 + (int)local_168 * 4);
      *(float *)(iVar5 + 0x34 + (int)local_168 * 4) = fVar23;
      fVar23 = (float)*(int *)(*(int *)(*(int *)(pPVar10 + 0xc) + 0x3c) + 0xc) + fVar23;
      *(float *)(iVar5 + 0x34 + (int)local_168 * 4) = fVar23;
      *(float *)(iVar5 + 0x34 + (int)local_168 * 4) =
           (float)*(int *)(*(int *)(*(int *)(pPVar10 + 0xc) + 0x3c) + 0x14) + fVar23;
      pPVar11 = pPVar10;
    }
  }
LAB_0846bac5:
  pfVar14 = (float *)(**(code **)(*piVar2 + 0x1c))(piVar2);
  piVar7 = IBotManager::instance;
  local_15c = *pfVar14;
  local_158 = pfVar14[1];
  local_154 = pfVar14[2];
  for (local_174 = 0; uVar9 = (**(code **)(*piVar7 + 8))(piVar7), local_174 < uVar9;
      local_174 = local_174 + 1) {
    pPVar11 = (Projectile *)(**(code **)(*piVar7 + 0x14))(piVar7,local_174,pPVar11,pPVar11);
    cVar3 = (**(code **)(*(int *)pPVar11 + 200))(pPVar11);
    if (cVar3 == '\0') {
      iVar5 = *(int *)(param_3 + 0x7c);
      this_00 = (AIPlayer *)(**(code **)(*(int *)pPVar11 + 0xb4))(pPVar11);
      iVar13 = AIPlayer::getBFPlayer(this_00);
      piVar15 = informationManager;
      if (iVar5 != *(int *)(iVar13 + 0x7c)) {
        uVar9 = (**(code **)(*(int *)pPVar11 + 0xd0))(pPVar11);
        if (((uVar9 & 0xffff) == 0) ||
           (iVar5 = *piVar15 + (uVar9 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar9 >> 0x10)
           ) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + -8);
        }
        if (iVar5 != 0) {
          piVar15 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x10))(*(int **)(iVar5 + 0x20));
          pfVar14 = (float *)(**(code **)(*piVar15 + 0x38))(piVar15);
          piVar15 = informationManager;
          local_14c = *pfVar14;
          local_148 = pfVar14[1];
          local_144 = pfVar14[2];
          local_13c = local_15c - local_14c;
          local_138 = local_158 - local_148;
          local_134 = local_154 - local_144;
          local_12c = local_13c;
          local_128 = local_138;
          local_124 = local_134;
          if (SQRT(local_134 * local_134 + local_13c * local_13c + local_138 * local_138) <
              _DAT_086644b8) {
            iVar5 = *piVar2;
            uVar6 = (**(code **)(*(int *)pPVar11 + 0xd8))(pPVar11);
            uVar9 = (**(code **)(iVar5 + 0x58))(piVar2,uVar6);
            if (((uVar9 & 0xffff) == 0) ||
               (iVar5 = *piVar15 + (uVar9 & 0xffff) * 8,
               (uint)*(ushort *)(iVar5 + -2) != uVar9 >> 0x10)) {
              piVar15 = (int *)0x0;
            }
            else {
              piVar15 = *(int **)(iVar5 + -8);
            }
            lVar18 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            (**(code **)(*piVar15 + 0xc))(piVar15,(float)lVar18);
            local_17c = 0;
            if (piVar15 != (int *)0xffffffdc) {
              local_17c = piVar15[0xc];
            }
            if (local_17c != 0) {
              uVar22 = 0x28;
              uVar6 = extraout_ECX;
              uVar19 = extraout_ECX;
              pFVar16 = (FireObject *)MemoryPool::allocate((MemoryPool *)FireObject::s_pool,0x28);
              lVar18 = (longdouble)
                       (**(code **)(*IAITimer::instance + 8))
                                 (IAITimer::instance,uVar22,uVar6,uVar19);
              uVar6 = *(undefined4 *)(local_17c + 8);
              fVar23 = (float)lVar18;
              uVar24 = 0x3f800000;
              uVar21 = 0;
              uVar19 = *(undefined4 *)param_1;
              uVar22 = *(undefined4 *)(param_1 + 4);
              uVar20 = *(undefined4 *)(param_1 + 8);
              puVar17 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))(piVar2);
              FireObject::FireObject
                        (pFVar16,*puVar17,puVar17[1],puVar17[2],uVar19,uVar22,uVar20,uVar6,uVar21,
                         fVar23,uVar24);
              (**(code **)(*(int *)pPVar11 + 0x148))(pPVar11,pFVar16,0xffffffff);
            }
          }
        }
      }
    }
  }
  return;
}

