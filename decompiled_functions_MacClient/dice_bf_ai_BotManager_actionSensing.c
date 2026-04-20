/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::actionSensing
 * Entry: 00717968
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::actionSensing(double const&) */

void __thiscall dice::bf::ai::BotManager::actionSensing(BotManager *this,double *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  longlong lVar4;
  int iVar6;
  ulonglong uVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  uint local_90;
  undefined4 *local_8c;
  double local_88;
  double local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  
  iVar6 = FUN_007a44c4(this);
  local_78 = 0x43300000;
  local_70 = 0x43300000;
  dVar12 = (double)(**(code **)(*IAITimer::instance + 0x10))();
  dVar12 = *param_1 + dVar12;
  if (*(int *)(iVar6 + 0x118) != 0) {
    *(undefined4 *)(iVar6 + 0x118) = 0;
  }
  iVar9 = 0;
  iVar8 = 0;
  iVar10 = 0;
  uVar11 = 0;
  while (((*(undefined4 **)(iVar6 + 0x10))[1] != 0 && (uVar11 < 2))) {
    local_8c = *(undefined4 **)**(undefined4 **)(iVar6 + 0x10);
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotSensingPriorityPred>
    ::pop(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotSensingPriorityPred>
            **)(iVar6 + 0x10));
    piVar1 = (int *)*local_8c;
    uVar5 = (**(code **)(*piVar1 + 0xd0))(piVar1);
    if (((uVar5 & 0xffff) == 0) ||
       (piVar3 = (int *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar3 + 1))) {
      iVar7 = 0;
    }
    else {
      iVar7 = *piVar3;
    }
    if (iVar7 != 0) {
      iVar7 = (**(code **)(*piVar1 + 0xc))(piVar1);
      if (iVar7 == 1) {
        iVar8 = iVar8 + 1;
      }
      else if (iVar7 < 1) {
        if (-1 < iVar7) {
          iVar9 = iVar9 + 1;
        }
      }
      else if (iVar7 < 3) {
        iVar10 = iVar10 + 1;
      }
      local_90 = local_90 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (iVar6 + 0x114,&local_8c,local_90);
      uVar11 = uVar11 + 1;
    }
  }
  lVar4 = (longlong)*(int *)(iVar6 + 0xc0) * (longlong)(iVar10 + iVar9 + iVar8);
  if (lVar4 != 0) {
    uStack_74 = (undefined4)lVar4;
    dVar17 = 4503599627370496.0;
    dVar15 = 0.0;
    iVar9 = 0;
    dVar16 = *param_1 / ((double)CONCAT44(local_78,uStack_74) - 4503599627370496.0);
    for (uVar11 = 0; uVar11 < *(uint *)(iVar6 + 0x118); uVar11 = uVar11 + 1) {
      dVar14 = 0.0;
      puVar2 = *(undefined4 **)(*(int *)(iVar6 + 0x114) + iVar9);
      iVar8 = (**(code **)(*(int *)*puVar2 + 0xc))();
      if (iVar8 == 1) {
        uStack_74 = *(undefined4 *)(iVar6 + 0xc0);
        dVar14 = dVar16 * ((double)CONCAT44(local_78,uStack_74) - dVar17);
      }
      else if (iVar8 < 1) {
        if (-1 < iVar8) {
          uStack_6c = *(undefined4 *)(iVar6 + 0xc0);
          dVar14 = dVar16 * ((double)CONCAT44(local_70,uStack_6c) - dVar17);
        }
      }
      else if (iVar8 < 3) {
        uStack_6c = *(undefined4 *)(iVar6 + 0xc0);
        dVar14 = dVar16 * ((double)CONCAT44(local_70,uStack_6c) - dVar17);
      }
      if (dVar15 < dVar14) {
        dVar13 = (double)(**(code **)(*IAITimer::instance + 0x10))();
        local_88 = dVar14 * *(double *)(iVar6 + 0xdc);
        (**(code **)(*(int *)*puVar2 + 0x20))((int *)*puVar2,&local_88);
        local_80 = dVar14 * *(double *)(iVar6 + 0xe4);
        (**(code **)(*(int *)*puVar2 + 0x24))((int *)*puVar2,&local_80);
        dVar14 = (double)(**(code **)(*IAITimer::instance + 0x10))();
        *(double *)(puVar2 + 0x10) = *(double *)(puVar2 + 0x10) + (dVar14 - dVar13);
        puVar2[0xb] = puVar2[0xb] + 1;
        puVar2[4] = 0;
      }
      dVar14 = (double)(**(code **)(*IAITimer::instance + 0x10))();
      if (dVar12 < dVar14) break;
      iVar9 = iVar9 + 4;
    }
  }
  FUN_007a4510();
  return;
}


