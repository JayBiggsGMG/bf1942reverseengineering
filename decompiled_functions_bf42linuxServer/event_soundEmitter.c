// Original: event_soundEmitter
// Cleaned: event::soundEmitter
// Address: 0x0852A830


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::event_soundEmitter(unsigned int) */

void __thiscall dice::bf::ai::BotMain::event_soundEmitter(BotMain *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  _Rb_tree_node *p_Var8;
  allocator *extraout_ECX;
  allocator *paVar9;
  Information *pIVar10;
  longdouble lVar11;
  _Rb_tree_node_base **pp_Var12;
  undefined1 *puVar13;
  allocator *paVar14;
  _Rb_tree_node_base *local_17c [4];
  uint local_16c;
  undefined4 local_168;
  _Rb_tree_node_base *local_15c;
  char local_158;
  _Rb_tree_node_base *local_14c;
  undefined4 local_148;
  undefined4 local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  lVar11 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  if ((longdouble)_DAT_08674bc8 <= lVar11 - (longdouble)*(float *)(this + 0x118)) {
    if (((param_1 & 0xffff) == 0) ||
       (iVar4 = *informationManager + (param_1 & 0xffff) * 8,
       (uint)*(ushort *)(iVar4 + -2) != param_1 >> 0x10)) {
      pIVar10 = (Information *)0x0;
    }
    else {
      pIVar10 = *(Information **)(iVar4 + -8);
    }
    if (pIVar10 != (Information *)0x0) {
      iVar4 = 0;
      if (pIVar10 != (Information *)0xffffffdc) {
        iVar4 = *(int *)(pIVar10 + 0x2c);
      }
      if (iVar4 != 0) {
        paVar9 = (allocator *)(this + 0xd4);
        local_16c = param_1;
        local_168 = **(undefined4 **)(this + 0xe0);
        local_14c = (_Rb_tree_node_base *)param_1;
        local_148 = local_168;
        local_13c[0] = local_168;
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>>
        ::insert_unique((pair *)&local_15c);
        if (local_158 != '\0') {
          cVar3 = soundPerceptionCalculation(this,param_1,pIVar10);
          if (cVar3 == '\0') {
            local_17c[0] = local_15c;
            local_14c = local_15c;
            p_Var8 = (_Rb_tree_node *)
                     std::_Rb_tree_rebalance_for_erase
                               (local_15c,(_Rb_tree_node_base **)(*(int *)(this + 0xd4) + 4),
                                (_Rb_tree_node_base **)(*(int *)(this + 0xd4) + 8),
                                (_Rb_tree_node_base **)(*(int *)(this + 0xd4) + 0xc));
            std::
            __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::__default_alloc_template<true,0>>
            ::deallocate(p_Var8,1);
            *(int *)(this + 0xd8) = *(int *)(this + 0xd8) + -1;
          }
          else {
            pp_Var12 = (_Rb_tree_node_base **)0x18;
            paVar14 = paVar9;
            puVar5 = (uint *)MemoryPool::allocate
                                       ((MemoryPool *)Bot::SoundEmittingObject::s_pool,0x18);
            puVar5[1] = 0;
            puVar5[3] = 0;
            puVar5[2] = 0;
            if (puVar5 == (uint *)0x0) {
              paVar14 = extraout_ECX;
              std::string::string((string *)&local_14c,"",(allocator *)local_13c);
              paVar9 = local_11c;
              puVar13 = &DAT_08663f96;
              std::string::string((string *)local_12c,"",paVar9);
              ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,&local_14c,puVar13,paVar9,paVar14
                                );
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              pp_Var12 = local_17c;
              std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
              std::string::~string((string *)&local_14c);
            }
            *puVar5 = param_1;
            puVar6 = (uint *)(**(code **)(**(int **)(pIVar10 + 0x20) + 0x1c))
                                       (*(int **)(pIVar10 + 0x20),pp_Var12,paVar9,paVar14);
            uVar1 = puVar6[1];
            uVar2 = puVar6[2];
            puVar5[1] = *puVar6;
            puVar5[2] = uVar1;
            puVar5[3] = uVar2;
            *(undefined1 *)(puVar5 + 4) = 1;
            lVar11 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            piVar7 = IAITimer::instance;
            puVar5[5] = (uint)(float)lVar11;
            lVar11 = (longdouble)(**(code **)(*piVar7 + 8))(piVar7);
            (**(code **)(*(int *)pIVar10 + 0x10))(pIVar10,(float)lVar11,0x3f000000);
            local_14c = *(_Rb_tree_node_base **)(this + 0xe0);
            lVar11 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            piVar7 = (int *)std::
                            __simple_alloc<std::_List_node<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>,std::__default_alloc_template<true,0>>
                            ::allocate(1);
            if (piVar7 != (int *)0xfffffff8) {
              piVar7[3] = (int)puVar5;
              piVar7[2] = (int)(float)lVar11;
            }
            *piVar7 = (int)local_14c;
            piVar7[1] = *(int *)(local_14c + 4);
            **(int **)(local_14c + 4) = (int)piVar7;
            *(int **)(local_14c + 4) = piVar7;
            *(int **)(local_15c + 0x14) = piVar7;
          }
        }
      }
    }
  }
  return;
}

