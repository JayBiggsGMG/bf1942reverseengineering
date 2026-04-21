// Original: handleProjectileDamage
// Cleaned: handleProjectileDamage
// Address: 0x0846BF00


/* dice::bf::ai::AICollisionHandler::handleProjectileDamage(dice::ref2::world::IObject*, float, int,
   unsigned int, dice::ref2::Vec3) */

void dice::bf::ai::AICollisionHandler::handleProjectileDamage
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  AIObjectArmament *this;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 local_3c [16];
  int local_2c [7];
  
  if (((param_5 != -1) &&
      (piVar4 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                 (ref2::world::objectTemplateManager,param_5), piVar4 != (int *)0x0)
      ) && (iVar5 = (**(code **)(*piVar4 + 0x28))(piVar4,ref2::world::CID_SimpleObjectTemplate),
           iVar5 != 0)) {
    std::string::string((string *)local_2c,(string *)(iVar5 + 0x40));
    iVar6 = WeaponTemplateManager::getTemplate(WeaponTemplateManager::m_instance);
    LOCK();
    piVar4 = (int *)(local_2c[0] + -4);
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    if (((((iVar6 != 0) &&
          (piVar4 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                                     (ref2::world::playerManager,param_4,local_3c,local_3c),
          piVar4 != (int *)0x0)) &&
         ((iVar5 = (**(code **)(*piVar4 + 0x3c))(piVar4), iVar5 != 0 &&
          ((piVar4 = *(int **)(iVar5 + 0x58), piVar4 != (int *)0x0 &&
           (this = (AIObjectArmament *)(**(code **)(*piVar4 + 0x98))(piVar4,4,iVar5,iVar5),
           this != (AIObjectArmament *)0x0)))))) &&
        (piVar7 = (int *)(**(code **)(*IBotManager::instance + 0x24))(IBotManager::instance,piVar4),
        piVar7 != (int *)0x0)) &&
       (((cVar3 = (**(code **)(*piVar7 + 200))(piVar7), cVar3 == '\0' &&
         (piVar1 = *(int **)(param_2 + 0x58), piVar1 != (int *)0x0)) &&
        (iVar5 = (**(code **)(*piVar1 + 0x98))(piVar1,1,piVar4,piVar4), iVar5 != 0)))) {
      iVar9 = *piVar1;
      uVar8 = (**(code **)(*piVar7 + 0xd8))(piVar7);
      uVar8 = (**(code **)(iVar9 + 0x58))(piVar1,uVar8);
      iVar9 = (**(code **)(*piVar7 + 0x8c))(piVar7,uVar8);
      if (((iVar9 != 0) &&
          (iVar10 = AIObjectArmament::getWeaponIdFromActivationId
                              (this,*(int *)(iVar6 + 0x40),*(int *)(iVar6 + 0x44)), iVar10 != -1))
         && (fVar2 = (float)*(int *)(*(int *)(iVar6 + 0x3c) +
                                    *(int *)(*(int *)(iVar5 + 8) + 0x18) * 4) +
                     *(float *)(iVar9 + 0x54 + iVar10 * 4),
            fVar2 <= *(float *)(iVar9 + 0x34 + iVar10 * 4))) {
        *(float *)(iVar9 + 0x54 + iVar10 * 4) = fVar2;
      }
    }
  }
  return;
}

