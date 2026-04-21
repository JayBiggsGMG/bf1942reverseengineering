/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::actionPathfinding
 * Entry: 00717c90
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::actionPathfinding(double const&) */

void __thiscall dice::bf::ai::BotManager::actionPathfinding(BotManager *this,double *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  ulonglong uVar4;
  int iVar5;
  char cVar6;
  BotManager *pBVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  char local_70;
  char local_6f;
  char local_6e [2];
  undefined4 *local_6c;
  undefined1 auStack_68 [4];
  BotManager *local_64;
  BotManager *local_60;
  BotManager *local_5c;
  BotManager *local_58;
  BotManager *local_54;
  double local_50 [10];
  
  piVar3 = IAITimer::instance;
  dVar8 = (double)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  dVar8 = *param_1 + dVar8;
LAB_00717eb8:
  if ((*(undefined4 **)(this + 0x14))[1] != 0) {
    local_6c = *(undefined4 **)**(undefined4 **)(this + 0x14);
    std::
    priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
    ::pop(*(priority_queue<dice::bf::ai::BotManager::BotInfo*,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>,dice::bf::ai::BotManager::BotPfPriorityPred>
            **)(this + 0x14));
    dVar9 = (double)(**(code **)(*piVar3 + 0x10))(piVar3);
    uVar4 = (**(code **)(*(int *)*local_6c + 0xd0))();
    if (((uVar4 & 0xffff) == 0) ||
       (piVar2 = (int *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar2 + 1))) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar2;
    }
    if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0x10) & 4) != 0)) {
      cVar6 = (**(code **)(*(int *)*local_6c + 0x28))
                        ((int *)*local_6c,&DAT_00945568,&local_70,&local_6f);
      puVar1 = local_6c;
      if (cVar6 != '\0') {
        if (local_70 != '\0') {
          dVar10 = (double)(**(code **)(*piVar3 + 0x10))(piVar3);
          local_64 = this + 0x1c;
          *(double *)(puVar1 + 0x13) = dVar10 - dVar9;
          *(undefined1 *)(puVar1 + 5) = 1;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (auStack_68,this + 0x18,&local_64,&local_6c);
          local_6c[3] = 0;
          goto LAB_00717eb8;
        }
        if (local_6f != '\0') {
          *(undefined1 *)((int)local_6c + 0x49) = 1;
          iVar5 = (**(code **)(*(int *)*local_6c + 0xc))();
          if (iVar5 == 1) {
            local_6c[3] = local_6c[3] + *(int *)(this + 0x80);
          }
          else if (iVar5 < 1) {
            if (-1 < iVar5) {
              local_6c[3] = local_6c[3] + *(int *)(this + 0x7c);
            }
          }
          else if (iVar5 < 3) {
            local_6c[3] = local_6c[3] + *(int *)(this + 0x84);
          }
          goto LAB_00717eb8;
        }
      }
      local_6c[3] = 0;
      *(undefined1 *)(local_6c + 5) = 0;
    }
    goto LAB_00717eb8;
  }
  if (*(int *)(this + 0x18) != 0) {
    local_50[0] = (double)(**(code **)(*piVar3 + 0x10))(piVar3);
    local_50[0] = dVar8 - local_50[0];
    if (0.0 <= local_50[0]) {
      pBVar7 = *(BotManager **)(this + 0x20);
      do {
        while( true ) {
          while( true ) {
            if (pBVar7 == this + 0x1c) {
              return;
            }
            puVar1 = *(undefined4 **)(pBVar7 + 8);
            cVar6 = (**(code **)(*(int *)*puVar1 + 0xbc))();
            if (cVar6 == '\0') break;
            local_5c = pBVar7;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                      (&local_60,this + 0x18,&local_5c);
            *(undefined1 *)(puVar1 + 5) = 0;
            puVar1[3] = 0;
            pBVar7 = local_60;
          }
          dVar9 = (double)(**(code **)(*piVar3 + 0x10))(piVar3);
          cVar6 = (**(code **)(*(int *)*puVar1 + 0x28))((int *)*puVar1,local_50,local_6e,0);
          if (cVar6 != '\0') break;
          dVar10 = (double)(**(code **)(*piVar3 + 0x10))(piVar3);
          *(double *)(puVar1 + 0x13) = *(double *)(puVar1 + 0x13) + (dVar10 - dVar9);
          *(undefined1 *)(puVar1 + 0x12) = 0;
LAB_00718000:
          puVar1[3] = 0;
          *(undefined1 *)(puVar1 + 5) = 0;
          local_54 = pBVar7;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                    (&local_58,this + 0x18,&local_54);
          pBVar7 = local_58;
          local_50[0] = (double)(**(code **)(*piVar3 + 0x10))(piVar3);
          if (dVar8 < local_50[0]) {
            return;
          }
          local_50[0] = dVar8 - local_50[0];
        }
        dVar10 = (double)(**(code **)(*piVar3 + 0x10))(piVar3);
        *(double *)(puVar1 + 0x13) = *(double *)(puVar1 + 0x13) + (dVar10 - dVar9);
        if (local_6e[0] == '\0') {
          *(undefined1 *)(puVar1 + 0x12) = 1;
          goto LAB_00718000;
        }
        pBVar7 = *(BotManager **)(pBVar7 + 4);
      } while( true );
    }
  }
  return;
}


