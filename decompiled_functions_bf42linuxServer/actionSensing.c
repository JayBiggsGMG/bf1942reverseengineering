// Original: actionSensing
// Cleaned: actionSensing
// Address: 0x084A2410


/* dice::bf::ai::BotManager::actionSensing(double const&) */

void __thiscall dice::bf::ai::BotManager::actionSensing(BotManager *this,double *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  longdouble lVar12;
  longdouble lVar13;
  longdouble lVar14;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar15;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar16;
  uint local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  double local_184;
  double local_17c;
  undefined4 *local_174;
  undefined4 local_170 [84];
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  local_20 [16];
  
  lVar12 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  dVar1 = *param_1;
  pvVar8 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
            *)(this + 0xe4);
  local_170[0] = 0;
  if (*(int *)(this + 0xe8) - *(int *)(this + 0xe4) >> 2 == 0) {
    pvVar16 = pvVar8;
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    _M_fill_insert(pvVar8,*(undefined4 *)(this + 0xe8),0,local_170);
  }
  else {
    pvVar16 = local_20;
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    erase(pvVar16,pvVar8,*(int *)(this + 0xe4),*(undefined4 *)(this + 0xe8));
  }
  local_194 = 0;
  local_198 = 0;
  local_19c = 0;
  local_1a0 = 0;
  while ((puVar4 = (undefined4 *)**(int **)(this + 0x10),
         puVar4 != (undefined4 *)(*(int **)(this + 0x10))[1] && (local_1a0 < 2))) {
    local_174 = (undefined4 *)*puVar4;
    piVar5 = *(int **)(this + 0x10);
    iVar10 = piVar5[1];
    puVar4 = (undefined4 *)*piVar5;
    uVar6 = *(undefined4 *)(iVar10 + -4);
    *(undefined4 *)(iVar10 + -4) = *puVar4;
    std::
    __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotSensingPriorityPred>
              (puVar4,0,(iVar10 + -4) - (int)puVar4 >> 2,uVar6,(uint)pvVar16 & 0xffff0000);
    piVar7 = informationManager;
    piVar5[1] = piVar5[1] + -4;
    pvVar15 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
               *)*local_174;
    pvVar16 = pvVar15;
    uVar9 = (**(code **)(*(int *)pvVar15 + 0xd0))(pvVar15);
    if (((uVar9 & 0xffff) == 0) ||
       (iVar10 = *piVar7 + (uVar9 & 0xffff) * 8, (uint)*(ushort *)(iVar10 + -2) != uVar9 >> 0x10)) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(iVar10 + -8);
    }
    if (iVar10 != 0) {
      iVar10 = (**(code **)(*(int *)pvVar15 + 0xc))(pvVar15);
      if (iVar10 == 1) {
        iVar10 = local_198 + 1;
        local_198 = iVar10;
      }
      else if (iVar10 < 2) {
        if (iVar10 == 0) {
          iVar10 = local_194 + 1;
          local_194 = iVar10;
        }
      }
      else if (iVar10 == 2) {
        iVar10 = local_19c + 1;
        local_19c = iVar10;
      }
      puVar4 = *(undefined4 **)(this + 0xe8);
      if (puVar4 == *(undefined4 **)(this + 0xec)) {
        pvVar15 = pvVar8;
        std::
        vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
        ::_M_insert_aux(pvVar8,*(undefined4 *)(this + 0xe8),&local_174,iVar10);
      }
      else {
        iVar10 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = local_174;
          iVar10 = *(int *)(this + 0xe8);
        }
        *(int *)(this + 0xe8) = iVar10 + 4;
      }
      local_1a0 = local_1a0 + 1;
      pvVar16 = pvVar15;
    }
  }
  uVar9 = (local_194 + local_198 + local_19c) * *(int *)(this + 0x90);
  if (uVar9 != 0) {
    dVar2 = *param_1;
    for (local_1a0 = 0; local_1a0 < (uint)(*(int *)(this + 0xe8) - *(int *)(this + 0xe4) >> 2);
        local_1a0 = local_1a0 + 1) {
      puVar4 = *(undefined4 **)(*(int *)(this + 0xe4) + local_1a0 * 4);
      iVar10 = (**(code **)(*(int *)*puVar4 + 0xc))((int *)*puVar4);
      dVar3 = 0.0;
      if (iVar10 == 1) {
LAB_084a27a2:
        dVar3 = (double)*(uint *)(this + 0x90) * (dVar2 / (double)uVar9);
      }
      else {
        if (iVar10 < 2) {
          bVar11 = iVar10 == 0;
        }
        else {
          bVar11 = iVar10 == 2;
        }
        if (bVar11) goto LAB_084a27a2;
      }
      if (0.0 < dVar3) {
        lVar13 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
        local_17c = dVar3 * *(double *)(this + 0xac);
        (**(code **)(*(int *)*puVar4 + 0x20))(*puVar4,&local_17c);
        local_184 = dVar3 * *(double *)(this + 0xb4);
        (**(code **)(*(int *)*puVar4 + 0x24))(*puVar4,&local_184);
        lVar14 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
        puVar4[0xb] = puVar4[0xb] + 1;
        puVar4[4] = 0;
        *(double *)(puVar4 + 0x10) =
             (double)((lVar14 - (longdouble)(double)lVar13) + (longdouble)*(double *)(puVar4 + 0x10)
                     );
      }
      lVar13 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
      if ((longdouble)(double)(lVar12 + (longdouble)dVar1) < lVar13) {
        return;
      }
    }
  }
  return;
}

