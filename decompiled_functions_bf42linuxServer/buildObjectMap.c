// Original: buildObjectMap
// Cleaned: buildObjectMap
// Address: 0x084A3500


/* dice::bf::ai::BotManager::buildObjectMap() */

void __thiscall dice::bf::ai::BotManager::buildObjectMap(BotManager *this)

{
  int *piVar1;
  AIPlayer *this_00;
  uint uVar2;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  **ppvVar3;
  int iVar4;
  undefined8 uVar5;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar6;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar7;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar8;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  **ppvVar9;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar10;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar11;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *local_5c;
  int local_58;
  undefined4 local_50;
  int *local_4c [4];
  int *local_3c;
  undefined1 local_20 [16];
  
  if (*(int *)(this + 0xdc) != 0) {
    std::
    _Rb_tree<dice::bf::ai::IAIObject*,std::pair<dice::bf::ai::IAIObject*const,unsigned_int>,std::_Select1st<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>,std::less<dice::bf::ai::IAIObject*>,std::allocator<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0xd8));
    *(int *)(*(int *)(this + 0xd8) + 8) = *(int *)(this + 0xd8);
    *(undefined4 *)(*(int *)(this + 0xd8) + 4) = 0;
    *(int *)(*(int *)(this + 0xd8) + 0xc) = *(int *)(this + 0xd8);
    *(undefined4 *)(this + 0xdc) = 0;
  }
  pvVar6 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             **)(this + 0x14);
  local_50 = 0;
  pvVar8 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             **)(pvVar6 + 4);
  ppvVar3 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              ***)pvVar6;
  if ((int)pvVar8 - (int)ppvVar3 >> 2 == 0) {
    pvVar11 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
               *)&local_50;
    ppvVar3 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
               **)0x0;
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    _M_fill_insert(pvVar6,pvVar8,0,pvVar11);
  }
  else {
    pvVar11 = pvVar8;
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    erase(local_20,pvVar6,ppvVar3,pvVar8);
    pvVar8 = pvVar6;
  }
  local_3c = (int *)**(int **)(this + 0x2c);
  local_4c[0] = *(int **)(this + 0x2c);
  if (local_3c != local_4c[0]) {
    do {
      piVar1 = (int *)**(undefined4 **)(local_3c[2] * 4 + *(int *)(this + 0x20));
      this_00 = (AIPlayer *)(**(code **)(*piVar1 + 0xb4))(piVar1,pvVar8,ppvVar3,pvVar11);
      uVar5 = AIPlayer::getCurrentVehicle(this_00);
      pvVar10 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                 *)((ulonglong)uVar5 >> 0x20);
      pvVar6 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                *)uVar5;
      if (pvVar6 != (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                     *)0x0) {
        local_58 = local_3c[2];
        ppvVar9 = &local_5c;
        pvVar7 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                  *)(this + 0xd8);
        local_5c = pvVar6;
        std::
        _Rb_tree<dice::bf::ai::IAIObject*,std::pair<dice::bf::ai::IAIObject*const,unsigned_int>,std::_Select1st<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>,std::less<dice::bf::ai::IAIObject*>,std::allocator<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>>
        ::insert_unique((pair *)local_4c);
        pvVar8 = pvVar7;
        ppvVar3 = ppvVar9;
        pvVar11 = pvVar10;
        if ((*(char *)(*(int *)(local_3c[2] * 4 + *(int *)(this + 0x20)) + 0x14) == '\0') &&
           (uVar2 = (**(code **)(*(int *)pvVar6 + 0xc0))(pvVar6), pvVar8 = pvVar7, ppvVar3 = ppvVar9
           , pvVar11 = pvVar10, (uVar2 >> 2 & 1) != 0)) {
          pvVar11 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                      **)(this + 0x14);
          ppvVar3 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                     **)(local_3c[2] * 4 + *(int *)(this + 0x20));
          pvVar8 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                     **)(pvVar11 + 4);
          if (pvVar8 == *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                          **)(pvVar11 + 8)) {
            pvVar6 = pvVar11;
            pvVar10 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                       *)(this + 0xd8);
            std::
            vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
            ::_M_insert_aux(pvVar11);
          }
          else {
            iVar4 = 0;
            if (pvVar8 != (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                           *)0x0) {
              *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                **)pvVar8 = *ppvVar3;
              iVar4 = *(int *)(pvVar11 + 4);
            }
            *(int *)(pvVar11 + 4) = iVar4 + 4;
            pvVar8 = pvVar7;
            ppvVar3 = ppvVar9;
          }
          std::
          __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotPfPriorityPred>
                    (*(int *)pvVar11,(*(int *)(pvVar11 + 4) - *(int *)pvVar11 >> 2) + -1,0,
                     *(undefined4 *)(*(int *)(pvVar11 + 4) + -4),(uint)pvVar6 & 0xffff0000);
          pvVar11 = pvVar10;
        }
      }
      local_3c = (int *)*local_3c;
      local_4c[0] = *(int **)(this + 0x2c);
    } while (local_3c != local_4c[0]);
  }
  return;
}

