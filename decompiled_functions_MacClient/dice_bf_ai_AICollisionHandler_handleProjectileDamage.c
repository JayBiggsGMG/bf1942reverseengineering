/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::handleProjectileDamage
 * Entry: 0071348c
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::handleProjectileDamage(dice::ref2::world::IObject*, float, int,
   unsigned int, dice::ref2::Vec3) */

void dice::bf::ai::AICollisionHandler::handleProjectileDamage
               (undefined8 param_1,int param_3,undefined8 param_3_00,undefined8 param_4,
               longlong param_5)

{
  int *piVar1;
  uint uVar2;
  int *piVar5;
  int iVar6;
  int iVar7;
  longlong lVar3;
  char cVar10;
  undefined8 uVar4;
  int iVar8;
  int iVar9;
  string asStack_40 [64];
  
  if ((((param_5 + 0x10000U & 0xffffffff) != 0xffff) &&
      (piVar5 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                 (ref2::world::objectTemplateManager,param_5), piVar5 != (int *)0x0)
      ) && (iVar6 = (**(code **)(*piVar5 + 0x28))(piVar5,0x947e), iVar6 != 0)) {
    ref2::world::SimpleObjectTemplate::getAITemplate();
    iVar6 = WeaponTemplateManager::getTemplate(WeaponTemplateManager::m_instance);
    std::string::~string(asStack_40);
    if (((((iVar6 != 0) &&
          (piVar5 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                                     (ref2::world::playerManager,param_4), piVar5 != (int *)0x0)) &&
         ((iVar7 = (**(code **)(*piVar5 + 0x3c))(), iVar7 != 0 &&
          ((piVar5 = *(int **)(iVar7 + 0x58), piVar5 != (int *)0x0 &&
           (lVar3 = (**(code **)(*piVar5 + 0x98))(piVar5,4), lVar3 != 0)))))) &&
        (piVar5 = (int *)(**(code **)(*IBotManager::instance + 0x24))(IBotManager::instance,piVar5),
        piVar5 != (int *)0x0)) &&
       (((cVar10 = (**(code **)(*piVar5 + 200))(), cVar10 == '\0' &&
         (piVar1 = *(int **)(param_3 + 0x58), piVar1 != (int *)0x0)) &&
        (iVar7 = (**(code **)(*piVar1 + 0x98))(piVar1,1), iVar7 != 0)))) {
      uVar4 = (**(code **)(*piVar5 + 0xd8))(piVar5);
      uVar4 = (**(code **)(*piVar1 + 0x58))(piVar1,uVar4);
      iVar8 = (**(code **)(*piVar5 + 0x8c))(piVar5,uVar4);
      if ((iVar8 != 0) &&
         (iVar9 = AIObjectArmament::getWeaponIdFromActivationId
                            ((AIObjectArmament *)lVar3,*(int *)(iVar6 + 0x40),*(int *)(iVar6 + 0x44)
                            ), iVar9 != -1)) {
        iVar8 = iVar8 + iVar9 * 4;
        uVar2 = *(uint *)(*(int *)(iVar6 + 0x3c) + *(int *)(*(int *)(iVar7 + 8) + 0x18) * 4) ^
                0x80000000;
        if (*(float *)(iVar8 + 0x54) +
            (float)((double)CONCAT44(0x43300000,uVar2) - 4503601774854144.0) <=
            *(float *)(iVar8 + 0x34)) {
          *(float *)(iVar8 + 0x54) =
               *(float *)(iVar8 + 0x54) +
               (float)((double)CONCAT44(0x43300000,uVar2) - 4503601774854144.0);
        }
      }
    }
  }
  return;
}


