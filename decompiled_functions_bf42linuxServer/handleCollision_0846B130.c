// Original: handleCollision
// Cleaned: handleCollision
// Address: 0x0846B130


/* dice::bf::ai::AICollisionHandler::handleCollision(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::ai::AICollisionHandler::handleCollision
          (AICollisionHandler *this,IObject *param_1,IObject *param_2,Vec3 *param_3)

{
  IAIObject *pIVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  IAIObject *pIVar5;
  ICompositeObject *pIVar6;
  ICompositeObject *pIVar7;
  IObject *pIVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  FireObject *pFVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *piVar16;
  longdouble lVar17;
  undefined8 uVar18;
  Projectile *pPVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  int *piVar24;
  int *local_38;
  
  if (param_2 == (IObject *)0x0) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
    if (iVar4 != ref2::world::CID_ProjectileTemplate) {
      return;
    }
    pIVar5 = (IAIObject *)
             (**(code **)(*ref2::world::playerManager + 0x18))
                       (ref2::world::playerManager,*(undefined4 *)(param_1 + 0x108));
    if (pIVar5 == (IAIObject *)0x0) {
      return;
    }
    pIVar6 = (ICompositeObject *)(**(code **)(*(int *)pIVar5 + 0x3c))(pIVar5);
    if (pIVar6 == (ICompositeObject *)0x0) {
      return;
    }
    iVar4 = ref2::world::getRootParent(pIVar6);
    pPVar19 = *(Projectile **)(iVar4 + 0x58);
    if (pPVar19 == (Projectile *)0x0) {
      return;
    }
  }
  else {
    if (param_1 == (IObject *)0x0) {
      return;
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
    if (iVar4 != ref2::world::CID_ProjectileTemplate) {
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
      return;
    }
    uVar11 = *(undefined4 *)(param_1 + 0x108);
    pIVar5 = (IAIObject *)
             (**(code **)(*ref2::world::playerManager + 0x18))
                       (ref2::world::playerManager,uVar11,iVar4,iVar4);
    if (pIVar5 == (IAIObject *)0x0) {
      return;
    }
    pIVar6 = (ICompositeObject *)(**(code **)(*(int *)pIVar5 + 0x3c))(pIVar5);
    if (pIVar6 == (ICompositeObject *)0x0) {
      return;
    }
    iVar4 = ref2::world::getRootParent(pIVar6);
    pPVar19 = *(Projectile **)(iVar4 + 0x58);
    if (pPVar19 == (Projectile *)0x0) {
      return;
    }
    pIVar7 = (ICompositeObject *)
             (**(code **)(*(int *)param_2 + 8))
                       (param_2,ref2::world::IID_ICompositeObject,pPVar19,pPVar19);
    uVar15 = 0;
    pIVar8 = param_2;
    if (pIVar7 != (ICompositeObject *)0x0) {
      uVar18 = ref2::world::getRootParent(pIVar7);
      uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
      pIVar8 = (IObject *)uVar18;
    }
    pIVar1 = *(IAIObject **)(pIVar8 + 0x58);
    piVar9 = (int *)(**(code **)(*IBotManager::instance + 0x1c))
                              (IBotManager::instance,uVar11,uVar15,uVar15);
    bVar2 = false;
    if ((piVar9 != (int *)0x0) && (cVar3 = (**(code **)(*piVar9 + 200))(piVar9), cVar3 == '\0')) {
      bVar2 = true;
    }
    if (pIVar1 != (IAIObject *)0x0) {
      piVar10 = (int *)(anonymous_namespace)::getAttachedBot(pIVar1);
      if ((piVar10 != (int *)0x0) && (cVar3 = (**(code **)(*piVar10 + 200))(piVar10), cVar3 == '\0')
         ) {
        iVar4 = *(int *)pPVar19;
        uVar11 = (**(code **)(*piVar10 + 0xd8))(piVar10);
        uVar12 = (**(code **)(iVar4 + 0x58))(pPVar19,uVar11);
        if (((uVar12 & 0xffff) == 0) ||
           (iVar4 = *informationManager + (uVar12 & 0xffff) * 8,
           (uint)*(ushort *)(iVar4 + -2) != uVar12 >> 0x10)) {
          piVar16 = (int *)0x0;
        }
        else {
          piVar16 = *(int **)(iVar4 + -8);
        }
        lVar17 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        (**(code **)(*piVar16 + 0xc))(piVar16,(float)lVar17);
        local_38 = (int *)0x0;
        if (piVar16 != (int *)0xffffffdc) {
          piVar16 = (int *)piVar16[0xc];
          local_38 = piVar16;
        }
        if (local_38 != (int *)0x0) {
          uVar11 = 0x28;
          piVar24 = piVar16;
          pFVar13 = (FireObject *)MemoryPool::allocate((MemoryPool *)FireObject::s_pool,0x28);
          lVar17 = (longdouble)
                   (**(code **)(*IAITimer::instance + 8))
                             (IAITimer::instance,uVar11,piVar16,piVar24,pFVar13);
          iVar4 = local_38[2];
          fVar22 = (float)lVar17;
          uVar23 = 0x3f800000;
          uVar21 = 1;
          puVar14 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
          uVar11 = *puVar14;
          uVar15 = puVar14[1];
          uVar20 = puVar14[2];
          puVar14 = (undefined4 *)(**(code **)(*(int *)pIVar6 + 0x38))(pIVar6);
          FireObject::FireObject
                    (pFVar13,*puVar14,puVar14[1],puVar14[2],uVar11,uVar15,uVar20,iVar4,uVar21,fVar22
                     ,uVar23);
          (**(code **)(*piVar10 + 0x148))(piVar10,pFVar13,uVar12);
          (**(code **)(*piVar10 + 0xac))(piVar10);
        }
      }
      if (!bVar2) goto LAB_0846b279;
      iVar4 = *(int *)pIVar1;
      uVar11 = (**(code **)(*piVar9 + 0xd8))(piVar9);
      uVar11 = (**(code **)(iVar4 + 0x58))(pIVar1,uVar11);
      iVar4 = (**(code **)(*piVar9 + 0x8c))(piVar9,uVar11);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
      }
    }
    if (bVar2) {
      (**(code **)(*piVar9 + 0x14c))(piVar9,*(undefined4 *)(param_1 + 0x48),param_2,param_3);
    }
  }
LAB_0846b279:
  handleIndirectProjectileHit((IPlayer *)this,pIVar5,pPVar19,(int)param_1);
  return;
}

