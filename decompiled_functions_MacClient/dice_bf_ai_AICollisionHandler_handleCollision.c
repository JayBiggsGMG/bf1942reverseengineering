/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::handleCollision
 * Entry: 00711f38
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::handleCollision(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::ai::AICollisionHandler::handleCollision
          (AICollisionHandler *this,IObject *param_1,IObject *param_2,Vec3 *param_3)

{
  undefined4 uVar1;
  Projectile *pPVar2;
  int *piVar3;
  uint *puVar4;
  bool bVar5;
  int iVar6;
  int iVar9;
  IAIObject *pIVar10;
  ICompositeObject *pIVar11;
  ICompositeObject *pIVar12;
  IObject *pIVar13;
  int *piVar14;
  char cVar19;
  int *piVar15;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar20;
  ulonglong uVar21;
  FireObject *pFVar22;
  
  if (param_2 == (IObject *)0x0) {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    if (((iVar9 == 0x9495) &&
        (pIVar10 = (IAIObject *)
                   (**(code **)(*ref2::world::playerManager + 0x18))
                             (ref2::world::playerManager,*(undefined4 *)(param_1 + 0x110)),
        pIVar10 != (IAIObject *)0x0)) &&
       (pIVar11 = (ICompositeObject *)(**(code **)(*(int *)pIVar10 + 0x3c))(),
       pIVar11 != (ICompositeObject *)0x0)) {
      iVar9 = ref2::world::getRootParent(pIVar11);
      if (*(Projectile **)(iVar9 + 0x58) != (Projectile *)0x0) {
        handleIndirectProjectileHit
                  ((IPlayer *)this,pIVar10,*(Projectile **)(iVar9 + 0x58),(int)param_1);
      }
    }
  }
  else if (param_1 != (IObject *)0x0) {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    if (iVar9 == 0x9495) {
      uVar1 = *(undefined4 *)(param_1 + 0x110);
      pIVar10 = (IAIObject *)
                (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,uVar1);
      if ((pIVar10 != (IAIObject *)0x0) &&
         (pIVar11 = (ICompositeObject *)(**(code **)(*(int *)pIVar10 + 0x3c))(),
         pIVar11 != (ICompositeObject *)0x0)) {
        iVar9 = ref2::world::getRootParent(pIVar11);
        pPVar2 = *(Projectile **)(iVar9 + 0x58);
        if (pPVar2 != (Projectile *)0x0) {
          if (param_2 == (IObject *)0x0) {
            pIVar12 = (ICompositeObject *)0x0;
          }
          else {
            pIVar12 = (ICompositeObject *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c378);
          }
          pIVar13 = param_2;
          if (pIVar12 != (ICompositeObject *)0x0) {
            pIVar13 = (IObject *)ref2::world::getRootParent(pIVar12);
          }
          piVar3 = *(int **)(pIVar13 + 0x58);
          piVar14 = (int *)(**(code **)(*IBotManager::instance + 0x1c))(IBotManager::instance,uVar1)
          ;
          bVar5 = false;
          if ((piVar14 != (int *)0x0) && (cVar19 = (**(code **)(*piVar14 + 200))(), cVar19 == '\0'))
          {
            bVar5 = true;
          }
          if (piVar3 != (int *)0x0) {
            piVar15 = (int *)FUN_00711810(piVar3);
            if ((piVar15 != (int *)0x0) &&
               (cVar19 = (**(code **)(*piVar15 + 200))(), cVar19 == '\0')) {
              uVar7 = (**(code **)(*piVar15 + 0xd8))(piVar15);
              uVar8 = (**(code **)(*(int *)pPVar2 + 0x58))(pPVar2,uVar7);
              if (((uVar8 & 0xffff) == 0) ||
                 (puVar4 = (uint *)(*informationManager +
                                   (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
                 (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
                uVar21 = 0;
              }
              else {
                uVar21 = (ulonglong)*puVar4;
              }
              (**(code **)(*IAITimer::instance + 8))();
              (**(code **)(*(int *)uVar21 + 0xc))(uVar21);
              if (uVar21 != 0) {
                if (uVar21 == 0xffffffffffffffdc) {
                  iVar9 = 0;
                }
                else {
                  iVar9 = ((int *)uVar21)[0xc];
                }
                if (iVar9 != 0) {
                  if (FireObject::s_pool == 0x28) {
                    if (DAT_00a96494 == (undefined4 *)0x0) {
                      if (DAT_00a9648c == DAT_00a96488) {
                        puVar16 = (undefined4 *)0x0;
                      }
                      else {
                        DAT_00a9648c = DAT_00a9648c + 1;
                        puVar16 = operator_new(DAT_00a96484 * 0x2c + 4);
                        DAT_00a96494 = puVar16 + 0xc;
                        *puVar16 = DAT_00a96490;
                        iVar6 = 0x58;
                        DAT_00a96490 = puVar16;
                        DAT_00a96498 = DAT_00a96494;
                        for (uVar20 = 2; uVar20 < DAT_00a96484; uVar20 = uVar20 + 1) {
                          puVar17 = (undefined4 *)((int)puVar16 + iVar6 + 4);
                          *DAT_00a96498 = puVar17;
                          iVar6 = iVar6 + 0x2c;
                          DAT_00a96498 = puVar17;
                        }
                        puVar16 = puVar16 + 2;
                        *DAT_00a96498 = 0;
                      }
                    }
                    else {
                      puVar16 = DAT_00a96494 + 1;
                      DAT_00a96494 = (undefined4 *)*DAT_00a96494;
                    }
                  }
                  else {
                    puVar16 = operator_new(0x28);
                  }
                  if (puVar16 != (undefined4 *)0x0) {
                    uVar1 = *(undefined4 *)(iVar9 + 8);
                    _pFVar22 = (FireObject *)(**(code **)(*IAITimer::instance + 8))();
                    puVar17 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x30))(param_1);
                    puVar18 = (undefined4 *)(**(code **)(*(int *)pIVar11 + 0x30))(pIVar11);
                    FireObject::FireObject
                              (_pFVar22,0x3ff0000000000000,puVar16,*puVar18,puVar18[1],puVar18[2],
                               *puVar17,puVar17[1],puVar17[2],uVar1);
                  }
                  (**(code **)(*piVar15 + 0x148))(piVar15,puVar16,uVar8);
                  (**(code **)(*piVar15 + 0xac))(piVar15);
                }
              }
            }
            if (bVar5) {
              uVar7 = (**(code **)(*piVar14 + 0xd8))(piVar14);
              uVar7 = (**(code **)(*piVar3 + 0x58))(piVar3,uVar7);
              iVar9 = (**(code **)(*piVar14 + 0x8c))(piVar14,uVar7);
              if (iVar9 != 0) {
                *(int *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + 1;
              }
            }
          }
          if (bVar5) {
            (**(code **)(*piVar14 + 0x14c))(piVar14,*(undefined4 *)(param_1 + 0x48),param_2,param_3)
            ;
          }
          handleIndirectProjectileHit((IPlayer *)this,pIVar10,pPVar2,(int)param_1);
        }
      }
    }
    else {
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
    }
  }
  return;
}


