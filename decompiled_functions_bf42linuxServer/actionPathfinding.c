// Original: actionPathfinding
// Cleaned: actionPathfinding
// Address: 0x084A2800


/* dice::bf::ai::BotManager::actionPathfinding(double const&) */

void __thiscall dice::bf::ai::BotManager::actionPathfinding(BotManager *this,double *param_1)

{
  double dVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 *unaff_EDI;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  double local_18c;
  char local_17d;
  undefined4 local_17c;
  undefined4 local_178;
  char local_16e;
  char local_16d;
  int *local_16c;
  int *local_15c;
  int *local_14c;
  
  piVar4 = IAITimer::instance;
  piVar11 = IAITimer::instance;
  lVar8 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  dVar1 = *param_1;
LAB_084a2830:
  puVar13 = *(undefined4 **)(this + 0x14);
  puVar14 = (undefined4 *)*puVar13;
  puVar2 = (undefined4 *)puVar13[1];
  if (puVar14 != puVar2) {
    unaff_EDI = (undefined4 *)*puVar14;
    uVar12 = puVar2[-1];
    puVar2[-1] = unaff_EDI;
    std::
    __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotPfPriorityPred>
              (puVar14,0,(int)puVar2 + (-4 - (int)puVar14) >> 2,uVar12,(uint)piVar11 & 0xffff0000);
    puVar13[1] = puVar13[1] + -4;
    lVar9 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
    piVar3 = informationManager;
    piVar11 = (int *)*unaff_EDI;
    uVar6 = (**(code **)(*piVar11 + 0xd0))(piVar11);
    if (((uVar6 & 0xffff) == 0) ||
       (iVar7 = *piVar3 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar6 >> 0x10)) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar7 + -8);
    }
    if ((iVar7 != 0) && ((*(uint *)(iVar7 + 0x10) >> 2 & 1) != 0)) {
      piVar11 = (int *)*unaff_EDI;
      local_17c = 0;
      local_178 = 0;
      cVar5 = (**(code **)(*(int *)*unaff_EDI + 0x28))(piVar11,&local_17c,&local_16e,&local_16d);
      if (cVar5 != '\0') {
        if (local_16e != '\0') {
          lVar10 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
          *(undefined1 *)(unaff_EDI + 5) = 1;
          *(double *)(unaff_EDI + 0x13) = (double)(lVar10 - (longdouble)(double)lVar9);
          local_15c = *(int **)(this + 0x18);
          piVar11 = (int *)0x0;
          local_16c = (int *)std::
                             __simple_alloc<std::_List_node<dice::bf::ai::BotManager::BotInfo*>,std::__default_alloc_template<true,0>>
                             ::allocate(1);
          if (local_16c != (int *)0xfffffff8) {
            local_16c[2] = (int)unaff_EDI;
          }
          *local_16c = (int)local_15c;
          local_16c[1] = *(int *)((int)local_15c + 4);
          **(int **)((int)local_15c + 4) = (int)local_16c;
          *(int **)((int)local_15c + 4) = local_16c;
          unaff_EDI[3] = 0;
          goto LAB_084a2830;
        }
        if (local_16d != '\0') {
          piVar11 = (int *)*unaff_EDI;
          *(undefined1 *)((int)unaff_EDI + 0x49) = 1;
          iVar7 = (**(code **)(*piVar11 + 0xc))(piVar11);
          if (iVar7 == 1) {
            iVar7 = *(int *)(this + 0x50);
          }
          else if (iVar7 < 2) {
            if (iVar7 != 0) goto LAB_084a2830;
            iVar7 = *(int *)(this + 0x4c);
          }
          else {
            if (iVar7 != 2) goto LAB_084a2830;
            iVar7 = *(int *)(this + 0x54);
          }
          unaff_EDI[3] = unaff_EDI[3] + iVar7;
          goto LAB_084a2830;
        }
      }
      unaff_EDI[3] = 0;
      *(undefined1 *)(unaff_EDI + 5) = 0;
    }
    goto LAB_084a2830;
  }
  if ((int *)**(int **)(this + 0x18) != *(int **)(this + 0x18)) {
    lVar9 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
    lVar9 = (longdouble)(double)(lVar8 + (longdouble)dVar1) - lVar9;
    if ((longdouble)0 <= lVar9) {
      local_18c = (double)lVar9;
      local_16c = (int *)**(int **)(this + 0x18);
      local_15c = *(int **)(this + 0x18);
      if (local_16c != local_15c) {
        do {
          puVar13 = (undefined4 *)local_16c[2];
          cVar5 = (**(code **)(*(int *)*puVar13 + 0xbc))((int *)*puVar13);
          if (cVar5 == '\0') {
            lVar9 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
            cVar5 = (**(code **)(*(int *)*puVar13 + 0x28))(*puVar13,&local_18c,&local_17d,0);
            if (cVar5 == '\0') {
              lVar10 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
              *(undefined1 *)(puVar13 + 0x12) = 0;
              *(double *)(puVar13 + 0x13) =
                   (double)((lVar10 - (longdouble)(double)lVar9) +
                           (longdouble)*(double *)(puVar13 + 0x13));
            }
            else {
              lVar10 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
              *(double *)(puVar13 + 0x13) =
                   (double)((lVar10 - (longdouble)(double)lVar9) +
                           (longdouble)*(double *)(puVar13 + 0x13));
              if (local_17d != '\0') {
                local_16c = (int *)*local_16c;
                goto LAB_084a2ab6;
              }
              *(undefined1 *)(puVar13 + 0x12) = 1;
            }
            puVar13[3] = 0;
            *(undefined1 *)(puVar13 + 5) = 0;
            local_14c = local_16c;
            piVar11 = (int *)*local_16c;
            puVar13 = (undefined4 *)local_16c[1];
            piVar11[1] = (int)puVar13;
            *puVar13 = piVar11;
            uVar12 = 0xc;
            puVar13 = unaff_EDI;
            puVar14 = unaff_EDI;
            std::__default_alloc_template<true,0>::deallocate(local_16c,0xc);
            local_16c = piVar11;
            local_15c = piVar11;
            lVar9 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4,uVar12,puVar13,puVar14);
            lVar10 = (longdouble)(double)(lVar8 + (longdouble)dVar1);
            if (lVar10 < lVar9) {
              return;
            }
            local_18c = (double)(lVar10 - lVar9);
          }
          else {
            local_14c = local_16c;
            piVar11 = (int *)*local_16c;
            piVar3 = (int *)local_16c[1];
            piVar11[1] = (int)piVar3;
            *piVar3 = (int)piVar11;
            std::__default_alloc_template<true,0>::deallocate(local_16c,0xc);
            *(undefined1 *)(puVar13 + 5) = 0;
            puVar13[3] = 0;
            local_16c = piVar11;
          }
LAB_084a2ab6:
          local_15c = *(int **)(this + 0x18);
        } while (local_16c != local_15c);
      }
    }
  }
  return;
}

