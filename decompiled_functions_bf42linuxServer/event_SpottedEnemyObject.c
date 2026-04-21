// Original: event_SpottedEnemyObject
// Cleaned: event::SpottedEnemyObject
// Address: 0x0852AB50


/* dice::bf::ai::BotMain::event_SpottedEnemyObject(unsigned int, dice::ref2::Vec3 const&, unsigned
   int, dice::bf::ai::Information*) */

void __thiscall
dice::bf::ai::BotMain::event_SpottedEnemyObject
          (BotMain *this,uint param_1,Vec3 *param_2,uint param_3,Information *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  _Rb_tree_node *p_Var15;
  float *pfVar16;
  VisionMemoryObject *this_00;
  undefined4 extraout_ECX;
  uint uVar17;
  float fVar18;
  longdouble lVar19;
  BotMain *pBVar20;
  undefined1 *puVar21;
  allocator *paVar22;
  float fVar23;
  undefined4 local_190;
  uint local_18c;
  undefined4 local_188;
  _Rb_tree_node_base *local_17c [4];
  _Rb_tree_node_base *local_16c [4];
  _Rb_tree_node_base *local_15c [4];
  _Rb_tree_node_base *local_14c [4];
  _Rb_tree_node_base *local_13c [4];
  undefined4 local_12c [4];
  _Rb_tree_node_base *local_11c [56];
  uint local_3c;
  uint local_2c [7];
  
  lVar19 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  fVar23 = (float)lVar19;
  (**(code **)(*(int *)param_4 + 0xc))(param_4,fVar23);
  local_190 = 0xffffffff;
  uVar12 = (**(code **)(*(int *)this + 0xd8))(this);
  piVar13 = (int *)(**(code **)(**(int **)(param_4 + 0x20) + 0x80))
                             (*(int **)(param_4 + 0x20),&local_190);
  if (piVar13 == (int *)0x0) {
    uVar14 = 0xffffffff;
  }
  else {
    uVar14 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar12,piVar13,piVar13);
  }
  uVar17 = uVar14 & 0xffff;
  if (uVar17 != 0) {
    uVar14 = uVar14 >> 0x10;
    iVar1 = *informationManager + uVar17 * 8;
    if (*(ushort *)(iVar1 + -2) == uVar14) {
      piVar13 = *(int **)(iVar1 + -8);
      goto joined_r0x0852abfa;
    }
  }
  piVar13 = (int *)0x0;
joined_r0x0852abfa:
  do {
    if (piVar13 == (int *)0x0) {
      fVar18 = 0.0;
      paVar22 = (allocator *)&param_1;
      pBVar20 = this + 0xb0;
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
      ::find(local_2c);
      local_3c = *(uint *)(this + 0xb0);
      if (local_2c[0] == local_3c) {
        this_00 = operator_new(4);
        VisionMemoryObject::VisionMemoryObject(this_00);
        if (this_00 == (VisionMemoryObject *)0x0) {
          std::string::string((string *)local_13c,"",(allocator *)local_14c);
          paVar22 = (allocator *)local_16c;
          puVar21 = &DAT_08663f96;
          std::string::string((string *)local_15c,"",paVar22);
          ref2::Debug::Debug((Debug *)local_12c,4,(string *)local_15c,0,(string *)local_13c,puVar21,
                             paVar22,fVar23);
          std::operator<<((ostream *)local_11c,"AI::Allocation failed");
          ref2::Debug::~Debug((Debug *)local_12c);
          pBVar20 = (BotMain *)local_17c;
          std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
          std::string::~string((string *)local_13c);
          fVar18 = fVar23;
        }
        **(uint **)this_00 = param_1;
        iVar1 = *(int *)this_00;
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)param_2;
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 8);
        *(uint *)(*(int *)this_00 + 0x10) = param_3;
        *(undefined1 *)(*(int *)this_00 + 0x14) = 0;
        pfVar16 = (float *)(**(code **)(**(int **)(param_4 + 0x20) + 0x20))
                                     (*(int **)(param_4 + 0x20),pBVar20,paVar22,fVar18);
        iVar1 = *(int *)this_00;
        fVar23 = *(float *)param_2;
        fVar18 = *(float *)(param_2 + 4);
        fVar2 = *(float *)(param_2 + 8);
        fVar3 = pfVar16[1];
        fVar4 = pfVar16[2];
        fVar5 = pfVar16[5];
        fVar6 = pfVar16[6];
        fVar7 = pfVar16[9];
        fVar8 = pfVar16[10];
        fVar9 = pfVar16[0xd];
        fVar10 = pfVar16[0xe];
        *(float *)(iVar1 + 0x1c) =
             *pfVar16 * fVar23 + pfVar16[4] * fVar18 + pfVar16[8] * fVar2 + pfVar16[0xc];
        piVar13 = IAITimer::instance;
        *(float *)(iVar1 + 0x20) = fVar3 * fVar23 + fVar5 * fVar18 + fVar7 * fVar2 + fVar9;
        *(float *)(iVar1 + 0x24) = fVar23 * fVar4 + fVar18 * fVar6 + fVar2 * fVar8 + fVar10;
        (**(code **)(*piVar13 + 8))(piVar13);
        std::
        _Rb_tree<float,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::_Select1st<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::less<float>,std::allocator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>>
        ::insert_equal((pair *)local_17c);
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
        ::lower_bound((uint *)local_16c);
        local_15c[0] = *(_Rb_tree_node_base **)(this + 0xb0);
        bVar11 = false;
        if ((local_16c[0] == local_15c[0]) || (param_1 < *(uint *)(local_16c[0] + 0x10))) {
          bVar11 = true;
        }
        if (bVar11) {
          local_18c = param_1;
          local_13c[0] = local_16c[0];
          local_188 = local_12c[0];
          local_11c[0] = local_16c[0];
          std::
          _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
          ::insert_unique(local_14c,this + 0xb0,local_11c,&local_18c);
          local_16c[0] = local_14c[0];
        }
        *(_Rb_tree_node_base **)(local_16c[0] + 0x14) = local_17c[0];
      }
      else {
        local_17c[0] = *(_Rb_tree_node_base **)(local_2c[0] + 0x14);
        piVar13 = *(int **)(*(int *)(local_2c[0] + 0x14) + 0x14);
        if (*(char *)(*piVar13 + 0x14) != '\0') {
          local_16c[0] = *(_Rb_tree_node_base **)(this + 200);
          local_11c[0] = local_17c[0];
          if (local_16c[0] == local_17c[0]) {
            local_17c[0] = local_16c[0];
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_17c);
            local_16c[0] = local_11c[0];
            local_15c[0] = local_11c[0];
            p_Var15 = (_Rb_tree_node *)
                      std::_Rb_tree_rebalance_for_erase
                                (local_11c[0],(_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 4),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 8),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 0xc));
            std::
            __simple_alloc<std::_Rb_tree_node<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::__default_alloc_template<true,0>>
            ::deallocate(p_Var15,1);
            *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + -1;
            *(_Rb_tree_node_base **)(this + 200) = local_17c[0];
          }
          else {
            local_16c[0] = local_17c[0];
            p_Var15 = (_Rb_tree_node *)
                      std::_Rb_tree_rebalance_for_erase
                                (local_17c[0],(_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 4),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 8),
                                 (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 0xc));
            std::
            __simple_alloc<std::_Rb_tree_node<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::__default_alloc_template<true,0>>
            ::deallocate(p_Var15,1);
            *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + -1;
          }
          iVar1 = *piVar13;
          *(undefined4 *)(iVar1 + 4) = *(undefined4 *)param_2;
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 4);
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 8);
          *(uint *)(*piVar13 + 0x10) = param_3;
          *(undefined1 *)(*piVar13 + 0x14) = 0;
          pfVar16 = (float *)(**(code **)(**(int **)(param_4 + 0x20) + 0x20))
                                       (*(int **)(param_4 + 0x20));
          iVar1 = *piVar13;
          fVar23 = *(float *)param_2;
          fVar18 = *(float *)(param_2 + 4);
          fVar2 = *(float *)(param_2 + 8);
          fVar3 = pfVar16[1];
          fVar4 = pfVar16[2];
          fVar5 = pfVar16[5];
          fVar6 = pfVar16[6];
          fVar7 = pfVar16[9];
          fVar8 = pfVar16[10];
          fVar9 = pfVar16[0xd];
          fVar10 = pfVar16[0xe];
          *(float *)(iVar1 + 0x1c) =
               *pfVar16 * fVar23 + pfVar16[4] * fVar18 + pfVar16[8] * fVar2 + pfVar16[0xc];
          piVar13 = IAITimer::instance;
          *(float *)(iVar1 + 0x20) = fVar3 * fVar23 + fVar5 * fVar18 + fVar7 * fVar2 + fVar9;
          *(float *)(iVar1 + 0x24) = fVar23 * fVar4 + fVar18 * fVar6 + fVar2 * fVar8 + fVar10;
          (**(code **)(*piVar13 + 8))(piVar13);
          std::
          _Rb_tree<float,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::_Select1st<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::less<float>,std::allocator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>>
          ::insert_equal((pair *)local_17c);
          *(_Rb_tree_node_base **)(local_2c[0] + 0x14) = local_17c[0];
        }
      }
      return;
    }
    (**(code **)(*piVar13 + 0xc))(piVar13,fVar23,uVar14,uVar14);
    uVar12 = (**(code **)(*(int *)this + 0xd8))(this);
    piVar13 = (int *)(**(code **)(**(int **)(param_4 + 0x20) + 0x78))
                               (*(int **)(param_4 + 0x20),&local_190);
    if (piVar13 == (int *)0x0) {
      uVar14 = 0xffffffff;
    }
    else {
      uVar14 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar12,extraout_ECX,extraout_ECX);
    }
    uVar17 = uVar14 & 0xffff;
    if (uVar17 != 0) {
      uVar14 = uVar14 >> 0x10;
      iVar1 = *informationManager + uVar17 * 8;
      if (*(ushort *)(iVar1 + -2) == uVar14) {
        piVar13 = *(int **)(iVar1 + -8);
        goto joined_r0x0852abfa;
      }
    }
    piVar13 = (int *)0x0;
  } while( true );
}

