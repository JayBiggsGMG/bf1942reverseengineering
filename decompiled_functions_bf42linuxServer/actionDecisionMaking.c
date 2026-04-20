// Original: actionDecisionMaking
// Cleaned: actionDecisionMaking
// Address: 0x084A1F20


/* dice::bf::ai::BotManager::actionDecisionMaking(double const&) */

void __thiscall dice::bf::ai::BotManager::actionDecisionMaking(BotManager *this,double *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  BotManager *pBVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  double *pdVar8;
  longdouble lVar10;
  BotManager *pBStack_1cc;
  BotManager *local_1c8;
  int iStack_1c4;
  undefined4 *puStack_1c0;
  double local_1bc;
  double local_1b4;
  uint local_1ac;
  BotManager *local_1a8;
  uint local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  double local_194;
  int *local_188;
  double local_184;
  undefined4 *local_178;
  undefined4 *local_174;
  undefined4 local_170 [84];
  BotManager local_20 [16];
  BotManager **ppBVar9;
  
  pBStack_1cc = IAITimer::instance;
  lVar10 = (longdouble)(**(code **)(*(int *)IAITimer::instance + 0x10))();
  local_1a0 = 0;
  local_198 = 0;
  local_19c = 0;
  local_194 = (double)(lVar10 + (longdouble)*param_1);
  uVar7 = *(int *)(this + 0x58) - ((*(int **)(this + 8))[1] - **(int **)(this + 8) >> 2);
  local_1a4 = (0xffffffffU - ((int)uVar7 >> 0x1f) & uVar7) + *(int *)(this + 0x5c);
  pBStack_1cc = this + 0xe4;
  local_170[0] = 0;
  iStack_1c4 = *(int *)(this + 0xe4);
  if (*(int *)(this + 0xe8) - iStack_1c4 >> 2 == 0) {
    puStack_1c0 = local_170;
    iStack_1c4 = 0;
    local_1c8 = *(BotManager **)(this + 0xe8);
    ppBVar9 = &pBStack_1cc;
    local_1a8 = pBStack_1cc;
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    _M_fill_insert();
    goto LAB_084a20a3;
  }
  puStack_1c0 = *(undefined4 **)(this + 0xe8);
  local_1c8 = pBStack_1cc;
  pBStack_1cc = local_20;
  local_1a8 = local_1c8;
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::erase();
  pdVar8 = &local_1bc;
  while ((puVar1 = (undefined4 *)**(int **)(this + 0xc),
         puVar1 != (undefined4 *)(*(int **)(this + 0xc))[1] &&
         ((uint)(*(int *)(local_1a8 + 4) - *(int *)(this + 0xe4) >> 2) < local_1a4))) {
    local_174 = (undefined4 *)*puVar1;
    piVar2 = *(int **)(this + 0xc);
    iVar5 = piVar2[1];
    puVar1 = (undefined4 *)*piVar2;
    uVar6 = *(undefined4 *)(iVar5 + -4);
    *(undefined4 *)(iVar5 + -4) = *puVar1;
    *(undefined2 *)((int)pdVar8 + -0x10) = 0;
    *(undefined4 *)((int)pdVar8 + -0x14) = uVar6;
    *(int *)((int)pdVar8 + -0x18) = (iVar5 + -4) - (int)puVar1 >> 2;
    *(undefined4 *)((int)pdVar8 + -0x1c) = 0;
    *(undefined4 **)((int)pdVar8 + -0x20) = puVar1;
    *(undefined4 *)((int)pdVar8 + -0x24) = 0x84a2047;
    std::
    __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotPriorityPred>
              ();
    piVar2[1] = piVar2[1] + -4;
    iVar5 = *(int *)*local_174;
    *(int **)((int)pdVar8 + -0x10) = (int *)*local_174;
    pcVar3 = *(code **)(iVar5 + 0xc);
    *(undefined4 *)((int)pdVar8 + -0x14) = 0x84a2061;
    iVar5 = (*pcVar3)();
    if (iVar5 == 1) {
      iVar5 = local_19c + 1;
      local_19c = iVar5;
    }
    else if (iVar5 < 2) {
      if (iVar5 == 0) {
        iVar5 = local_198 + 1;
        local_198 = iVar5;
      }
    }
    else if (iVar5 == 2) {
      iVar5 = local_1a0 + 1;
      local_1a0 = iVar5;
    }
    puVar1 = *(undefined4 **)(local_1a8 + 4);
    if (puVar1 == *(undefined4 **)(local_1a8 + 8)) {
      *(int *)((int)pdVar8 + -4) = iVar5;
      pBVar4 = local_1a8;
      *(undefined4 ***)((int)pdVar8 + -8) = &local_174;
      *(undefined4 *)((int)pdVar8 + -0xc) = *(undefined4 *)(this + 0xe8);
      ppBVar9 = (BotManager **)((int)pdVar8 + -0x10);
      *(BotManager **)((int)pdVar8 + -0x10) = pBVar4;
      *(undefined4 *)((int)pdVar8 + -0x14) = 0x84a20a3;
      std::
      vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
      ::_M_insert_aux();
LAB_084a20a3:
      pdVar8 = (double *)((int)ppBVar9 + 0x10);
    }
    else {
      iVar5 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_174;
        iVar5 = *(int *)(local_1a8 + 4);
      }
      *(int *)(local_1a8 + 4) = iVar5 + 4;
    }
  }
  local_1ac = 0;
  while ((uVar7 = local_1ac, puVar1 = (undefined4 *)**(int **)(this + 8),
         puVar1 != (undefined4 *)(*(int **)(this + 8))[1] &&
         (local_1ac = local_1ac + 1, uVar7 < *(uint *)(this + 0x58)))) {
    local_178 = (undefined4 *)*puVar1;
    piVar2 = *(int **)(this + 8);
    iVar5 = piVar2[1];
    puVar1 = (undefined4 *)*piVar2;
    uVar6 = *(undefined4 *)(iVar5 + -4);
    *(undefined4 *)(iVar5 + -4) = *puVar1;
    *(undefined2 *)((int)pdVar8 + -0x10) = 0;
    *(undefined4 *)((int)pdVar8 + -0x14) = uVar6;
    *(int *)((int)pdVar8 + -0x18) = (iVar5 + -4) - (int)puVar1 >> 2;
    *(undefined4 *)((int)pdVar8 + -0x1c) = 0;
    *(undefined4 **)((int)pdVar8 + -0x20) = puVar1;
    *(undefined4 *)((int)pdVar8 + -0x24) = 0x84a2173;
    std::
    __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotPriorityPred>
              ();
    piVar2[1] = piVar2[1] + -4;
    iVar5 = *(int *)*local_178;
    *(int **)((int)pdVar8 + -0x10) = (int *)*local_178;
    pcVar3 = *(code **)(iVar5 + 0xc);
    *(undefined4 *)((int)pdVar8 + -0x14) = 0x84a218d;
    iVar5 = (*pcVar3)();
    if (iVar5 == 1) {
      local_19c = local_19c + 1;
    }
    else if (iVar5 < 2) {
      if (iVar5 == 0) {
        local_198 = local_198 + 1;
      }
    }
    else if (iVar5 == 2) {
      local_1a0 = local_1a0 + 1;
    }
    puVar1 = *(undefined4 **)(local_1a8 + 4);
    if (puVar1 == *(undefined4 **)(local_1a8 + 8)) {
      *(undefined4 *)((int)pdVar8 + -4) = uVar6;
      *(undefined4 ***)((int)pdVar8 + -8) = &local_178;
      pBVar4 = local_1a8;
      *(undefined4 *)((int)pdVar8 + -0xc) = *(undefined4 *)(this + 0xe8);
      *(BotManager **)((int)pdVar8 + -0x10) = pBVar4;
      *(undefined4 *)((int)pdVar8 + -0x14) = 0x84a21cf;
      std::
      vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
      ::_M_insert_aux();
    }
    else {
      iVar5 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_178;
        iVar5 = *(int *)(local_1a8 + 4);
      }
      *(int *)(local_1a8 + 4) = iVar5 + 4;
    }
  }
  if (*(int *)(this + 0xe4) != *(int *)(local_1a8 + 4)) {
    local_198 = local_198 * *(int *)(this + 0x90);
    iVar5 = local_198 + local_19c * *(int *)(this + 0x94) + local_1a0 * *(int *)(this + 0x98);
    local_1a0 = local_1a0 * *(int *)(this + 0x98);
    if (iVar5 != 0) {
      *(undefined4 *)((int)pdVar8 + -4) = 0;
      *(int *)((int)pdVar8 + -8) = iVar5;
      local_188 = *(int **)(this + 0xe4);
      local_1b4 = *param_1 / (double)*(longlong *)((int)pdVar8 + -8);
      if (local_188 != *(int **)(this + 0xe8)) {
        do {
          puVar1 = (undefined4 *)*local_188;
          iVar5 = *(int *)*puVar1;
          *(int **)((int)pdVar8 + -0x10) = (int *)*puVar1;
          pcVar3 = *(code **)(iVar5 + 0xc);
          *(undefined4 *)((int)pdVar8 + -0x14) = 0x84a22c6;
          iVar5 = (*pcVar3)();
          if (iVar5 == 1) {
            uVar6 = *(undefined4 *)(this + 0x94);
LAB_084a23b1:
            *(undefined4 *)((int)pdVar8 + -4) = 0;
            *(undefined4 *)((int)pdVar8 + -8) = uVar6;
            local_184 = (double)*(longlong *)((int)pdVar8 + -8) * local_1b4;
          }
          else if (iVar5 < 2) {
            if (iVar5 == 0) {
              uVar6 = *(undefined4 *)(this + 0x90);
              goto LAB_084a23b1;
            }
          }
          else if (iVar5 == 2) {
            uVar6 = *(undefined4 *)(this + 0x98);
            goto LAB_084a23b1;
          }
          if (0.0 < local_184) {
            iVar5 = *(int *)IAITimer::instance;
            *(BotManager **)((int)pdVar8 + -0x10) = IAITimer::instance;
            pcVar3 = *(code **)(iVar5 + 0x10);
            *(undefined4 *)((int)pdVar8 + -0x14) = 0x84a2351;
            lVar10 = (longdouble)(*pcVar3)();
            local_1bc = (double)lVar10;
            iVar5 = *(int *)*puVar1;
            *(double **)((int)pdVar8 + -0xc) = &local_184;
            *(undefined4 *)((int)pdVar8 + -0x10) = *puVar1;
            pcVar3 = *(code **)(iVar5 + 0x14);
            *(undefined4 *)((int)pdVar8 + -0x14) = 0x84a236a;
            iVar5 = (*pcVar3)();
            pBVar4 = IAITimer::instance;
            puVar1[8] = puVar1[8] + iVar5;
            iVar5 = *(int *)pBVar4;
            *(BotManager **)((int)pdVar8 + -0x10) = pBVar4;
            pcVar3 = *(code **)(iVar5 + 0x10);
            *(undefined4 *)((int)pdVar8 + -0x14) = 0x84a237f;
            lVar10 = (longdouble)(*pcVar3)();
            puVar1[10] = puVar1[10] + 1;
            puVar1[6] = 0;
            puVar1[7] = 0;
            *(double *)(puVar1 + 0xe) =
                 (double)((lVar10 - (longdouble)local_1bc) + (longdouble)*(double *)(puVar1 + 0xe));
          }
          pBVar4 = IAITimer::instance;
          puVar1[2] = 0;
          iVar5 = *(int *)pBVar4;
          *(BotManager **)((int)pdVar8 + -0x10) = pBVar4;
          pcVar3 = *(code **)(iVar5 + 0x10);
          *(undefined4 *)((int)pdVar8 + -0x14) = 0x84a230c;
          lVar10 = (longdouble)(*pcVar3)();
        } while ((lVar10 <= (longdouble)local_194) &&
                (local_188 = local_188 + 1, local_188 != *(int **)(this + 0xe8)));
      }
    }
  }
  return;
}

