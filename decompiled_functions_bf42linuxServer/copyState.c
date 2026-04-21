// Original: copyState
// Cleaned: copyState
// Address: 0x0832ECE0


/* dice::anim::AnimationStateMachine::copyState(std::string, std::string const&, std::string const&,
   float, std::string const&, float) */

void __thiscall
dice::anim::AnimationStateMachine::copyState
          (AnimationStateMachine *this,string *param_2,string *param_3,string *param_4,float param_5
          ,string *param_6,float param_7)

{
  _Rb_tree_node_base *p_Var1;
  void *__dest;
  AnimationState *pAVar2;
  AnimationState *this_00;
  void *__src;
  _Rb_tree_node_base *p_Var3;
  char cVar4;
  uint *puVar5;
  int iVar6;
  _Rb_tree_node *p_Var7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  string *psVar14;
  int local_1a0;
  float local_194;
  undefined4 local_190;
  int local_18c;
  int local_188;
  uint local_184;
  uint local_180;
  _Rb_tree_node_base *local_17c;
  _Rb_tree_node_base *local_16c [4];
  _Rb_tree_node_base *local_15c;
  _Rb_tree_node_base *local_14c;
  byte *local_2c [7];
  
  std::string::string((string *)local_2c,param_2);
  local_184 = *(uint *)(*(int *)param_3 + -0xc);
  local_180 = *(uint *)(local_2c[0] + -0xc);
  puVar5 = std::min<unsigned_int>(&local_184,&local_180);
  uVar8 = *puVar5;
  bVar12 = false;
  bVar13 = true;
  pbVar10 = *(byte **)param_3;
  pbVar11 = local_2c[0];
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    bVar12 = *pbVar10 < *pbVar11;
    bVar13 = *pbVar10 == *pbVar11;
    pbVar10 = pbVar10 + 1;
    pbVar11 = pbVar11 + 1;
  } while (bVar13);
  iVar6 = (int)(char)((!bVar12 && !bVar13) - bVar12);
  if (iVar6 == 0) {
    iVar6 = local_184 - local_180;
  }
  if ((iVar6 == 0) || (pAVar2 = *(AnimationState **)(this + 0x428), pAVar2 == (AnimationState *)0x0)
     ) {
    LOCK();
    pbVar10 = local_2c[0] + -4;
    iVar6 = *(int *)pbVar10;
    *(int *)pbVar10 = *(int *)pbVar10 + -1;
    UNLOCK();
  }
  else {
    std::string::assign(param_2);
    cVar4 = replaceSubString(param_2,param_3,(string *)local_2c);
    if ((cVar4 == '\0') || (iVar6 = findState((string *)this,SUB41(param_2,0)), iVar6 != -1)) {
      LOCK();
      pbVar10 = local_2c[0] + -4;
      iVar6 = *(int *)pbVar10;
      *(int *)pbVar10 = *(int *)pbVar10 + -1;
      UNLOCK();
    }
    else {
      createState(this,param_2);
      AnimationState::copyStateData(*(AnimationState **)(this + 0x428),pAVar2);
      iVar6 = *(int *)(this + 0x428);
      for (local_188 = *(int *)(iVar6 + 0xe0); local_188 != *(int *)(iVar6 + 0xe4);
          local_188 = local_188 + 0x20) {
        replaceSubString((string *)(local_188 + 0x1c),param_3,(string *)local_2c);
        iVar6 = *(int *)(this + 0x428);
      }
      for (local_18c = *(int *)(iVar6 + 0xd4); local_18c != *(int *)(iVar6 + 0xd8);
          local_18c = local_18c + 8) {
        replaceSubString((string *)(local_18c + 4),param_3,(string *)local_2c);
        iVar6 = *(int *)(this + 0x428);
      }
      iVar9 = 0;
      replaceSubString((string *)(iVar6 + 0x34),param_3,(string *)local_2c);
      replaceSubString((string *)(*(int *)(this + 0x428) + 0xc4),param_3,(string *)local_2c);
      do {
        iVar6 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        replaceSubString((string *)(*(int *)(this + 0x428) + 0x10c + iVar6),param_3,
                         (string *)local_2c);
      } while (iVar9 < 2);
      local_1a0 = 0;
      for (uVar8 = 0;
          (uVar8 < (uint)((*(int *)(pAVar2 + 0xf8) - *(int *)(pAVar2 + 0xf4) >> 2) * -0x55555555) &&
          ((int)uVar8 < 2)); uVar8 = uVar8 + 1) {
        local_194 = 1.0;
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_16c[0] = (_Rb_tree_node_base *)&DAT_0871273c;
        psVar14 = param_6;
        if ((*(int *)(pAVar2 + 0xf8) - *(int *)(pAVar2 + 0xf4) >> 2) * -0x55555555 == 1) {
          *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
               std::string::_Rep::_S_terminal;
          iVar6 = strncasecmp("ub_",*(char **)param_2,3);
          if (iVar6 == 0) goto LAB_0832efcb;
          local_194 = param_7;
          if (*(int *)(local_1a0 + *(int *)(pAVar2 + 0xf4)) != 0) {
            std::string::assign((string *)local_16c);
          }
        }
        else {
LAB_0832efcb:
          if (uVar8 == 0) {
            local_194 = param_5;
          }
          if (uVar8 == 1) {
            local_194 = param_7;
          }
          if (*(int *)(local_1a0 + *(int *)(pAVar2 + 0xf4)) != 0) {
            std::string::assign((string *)local_16c);
          }
          if (uVar8 == 0) {
            psVar14 = param_4;
          }
        }
        replaceSubString((string *)local_16c,param_3,psVar14);
        AnimationState::addAnimation
                  (*(AnimationState **)(this + 0x428),(string *)local_16c,local_194,
                   *(bool *)(local_1a0 + *(int *)(pAVar2 + 0xf4) + 8));
        LOCK();
        p_Var1 = local_16c[0] + -4;
        iVar6 = *(int *)p_Var1;
        *(int *)p_Var1 = *(int *)p_Var1 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
        }
        local_1a0 = local_1a0 + 0xc;
      }
      if ((*(int *)(*(int *)(this + 0x428) + 0xf4) == *(int *)(*(int *)(this + 0x428) + 0xf8)) &&
         ((*(int *)(pAVar2 + 0xf8) - *(int *)(pAVar2 + 0xf4) >> 2) * -0x55555555 != 0)) {
        std::
        _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,int>>>
        ::find((string *)local_16c);
        p_Var3 = local_16c[0];
        local_17c = local_16c[0];
        p_Var1 = *(_Rb_tree_node_base **)(this + 0x41c);
        if (local_16c[0] != p_Var1) {
          local_15c = local_16c[0];
          local_14c = local_16c[0];
          local_16c[0] = p_Var1;
          p_Var7 = (_Rb_tree_node *)
                   std::_Rb_tree_rebalance_for_erase
                             (p_Var3,(_Rb_tree_node_base **)(*(int *)(this + 0x41c) + 4),
                              (_Rb_tree_node_base **)(*(int *)(this + 0x41c) + 8),
                              (_Rb_tree_node_base **)(p_Var1 + 0xc));
          std::string::~string((string *)(p_Var7 + 0x10));
          std::
          __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
          ::deallocate(p_Var7,1);
          *(int *)(this + 0x420) = *(int *)(this + 0x420) + -1;
          p_Var1 = local_16c[0];
        }
        local_16c[0] = p_Var1;
        this_00 = *(AnimationState **)(this + 0x428);
        if (this_00 != (AnimationState *)0x0) {
          AnimationState::~AnimationState(this_00);
          operator_delete(this_00);
        }
        iVar6 = *(int *)(this + 0x10);
        local_190 = 0;
        uVar8 = (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) - 1;
        if (uVar8 < (uint)(*(int *)(this + 0x14) - iVar6 >> 2)) {
          __dest = (void *)(iVar6 + uVar8 * 4);
          __src = *(void **)(this + 0x14);
          memmove(__dest,__src,0);
          *(uint *)(this + 0x14) = *(int *)(this + 0x14) - ((int)__src - (int)__dest & 0xfffffffcU);
        }
        else {
          std::vector<dice::anim::AnimationState*,std::allocator<dice::anim::AnimationState*>>::
          _M_fill_insert((vector<dice::anim::AnimationState*,std::allocator<dice::anim::AnimationState*>>
                          *)(this + 0x10),*(undefined4 *)(this + 0x14),
                         uVar8 - (*(int *)(this + 0x14) - iVar6 >> 2),&local_190);
        }
      }
      *(AnimationState **)(this + 0x428) = pAVar2;
      LOCK();
      pbVar10 = local_2c[0] + -4;
      iVar6 = *(int *)pbVar10;
      *(int *)pbVar10 = *(int *)pbVar10 + -1;
      UNLOCK();
    }
  }
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

