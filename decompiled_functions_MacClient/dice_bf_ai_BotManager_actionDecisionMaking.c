/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::actionDecisionMaking
 * Entry: 007175d0
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::actionDecisionMaking(double const&) */

void __thiscall dice::bf::ai::BotManager::actionDecisionMaking(BotManager *this,double *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  uint local_90;
  uint local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  double local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  
  iVar4 = FUN_007a44c8(this);
  local_78 = 0x43300000;
  local_70 = 0x43300000;
  dVar12 = (double)(**(code **)(*IAITimer::instance + 0x10))();
  iVar9 = 0;
  iVar10 = 0;
  dVar12 = *param_1 + dVar12;
  iVar11 = 0;
  uVar7 = *(int *)(iVar4 + 0x88) - *(int *)(*(int *)(iVar4 + 8) + 4);
  iVar6 = *(int *)(iVar4 + 0x8c);
  if (*(int *)(iVar4 + 0x118) != 0) {
    *(undefined4 *)(iVar4 + 0x118) = 0;
  }
  while (((*(undefined4 **)(iVar4 + 0xc))[1] != 0 &&
         (*(uint *)(iVar4 + 0x118) < iVar6 + (uVar7 & (int)(-uVar7 & ~uVar7) >> 0x1f)))) {
    local_88 = *(undefined4 **)**(undefined4 **)(iVar4 + 0xc);
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
    ::pop(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
            **)(iVar4 + 0xc));
    iVar5 = (**(code **)(*(int *)*local_88 + 0xc))();
    if (iVar5 == 1) {
      iVar10 = iVar10 + 1;
    }
    else if (iVar5 < 1) {
      if (-1 < iVar5) {
        iVar9 = iVar9 + 1;
      }
    }
    else if (iVar5 < 3) {
      iVar11 = iVar11 + 1;
    }
    local_90 = local_90 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (iVar4 + 0x114,&local_88,local_90);
  }
  uVar7 = 0;
  while (((*(undefined4 **)(iVar4 + 8))[1] != 0 &&
         (bVar1 = uVar7 < *(uint *)(iVar4 + 0x88), uVar7 = uVar7 + 1, bVar1))) {
    local_84 = *(undefined4 **)**(undefined4 **)(iVar4 + 8);
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
    ::pop(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPriorityPred>
            **)(iVar4 + 8));
    iVar6 = (**(code **)(*(int *)*local_84 + 0xc))();
    if (iVar6 == 1) {
      iVar10 = iVar10 + 1;
    }
    else if (iVar6 < 1) {
      if (-1 < iVar6) {
        iVar9 = iVar9 + 1;
      }
    }
    else if (iVar6 < 3) {
      iVar11 = iVar11 + 1;
    }
    local_8c = local_8c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (iVar4 + 0x114,&local_84,local_8c);
  }
  if ((*(int *)(iVar4 + 0x118) != 0) &&
     (lVar3 = (longlong)iVar10 * (longlong)*(int *)(iVar4 + 0xc4) +
              (longlong)iVar11 * (longlong)*(int *)(iVar4 + 200) +
              (longlong)iVar9 * (longlong)*(int *)(iVar4 + 0xc0), lVar3 != 0)) {
    uStack_74 = (undefined4)lVar3;
    dVar17 = 4503599627370496.0;
    dVar16 = 0.0;
    dVar15 = *param_1 / ((double)CONCAT44(local_78,uStack_74) - 4503599627370496.0);
    for (piVar8 = *(int **)(iVar4 + 0x114);
        piVar8 != (int *)(*(int *)(iVar4 + 0x114) + *(int *)(iVar4 + 0x118) * 4);
        piVar8 = piVar8 + 1) {
      puVar2 = (undefined4 *)*piVar8;
      iVar6 = (**(code **)(*(int *)*puVar2 + 0xc))();
      if (iVar6 == 1) {
        uStack_74 = *(undefined4 *)(iVar4 + 0xc4);
        local_80 = dVar15 * ((double)CONCAT44(local_78,uStack_74) - dVar17);
      }
      else if (iVar6 < 1) {
        if (-1 < iVar6) {
          uStack_6c = *(undefined4 *)(iVar4 + 0xc0);
          local_80 = dVar15 * ((double)CONCAT44(local_70,uStack_6c) - dVar17);
        }
      }
      else if (iVar6 < 3) {
        uStack_6c = *(undefined4 *)(iVar4 + 200);
        local_80 = dVar15 * ((double)CONCAT44(local_70,uStack_6c) - dVar17);
      }
      if (dVar16 < local_80) {
        dVar13 = (double)(**(code **)(*IAITimer::instance + 0x10))();
        iVar6 = (**(code **)(*(int *)*puVar2 + 0x14))((int *)*puVar2,&local_80);
        puVar2[8] = puVar2[8] + iVar6;
        dVar14 = (double)(**(code **)(*IAITimer::instance + 0x10))();
        *(double *)(puVar2 + 0xe) = *(double *)(puVar2 + 0xe) + (dVar14 - dVar13);
        puVar2[10] = puVar2[10] + 1;
        *(double *)(puVar2 + 6) = dVar16;
      }
      puVar2[2] = 0;
      dVar13 = (double)(**(code **)(*IAITimer::instance + 0x10))();
      if (dVar12 < dVar13) break;
    }
  }
  FUN_007a4514();
  return;
}


