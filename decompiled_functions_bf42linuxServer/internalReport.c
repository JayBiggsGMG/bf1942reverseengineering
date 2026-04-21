// Original: internalReport
// Cleaned: internalReport
// Address: 0x083774C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Profiler::internalReport(dice::ref2::Profiler::Timer*, std::stringstream&, float,
   std::string, bool, unsigned int) */

longdouble __thiscall
dice::ref2::Profiler::internalReport
          (Profiler *this,Timer *param_1,int param_2,float param_3,string *param_5,byte param_6,
          int param_7)

{
  _Rb_tree_node *p_Var1;
  int iVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  uint uVar13;
  ostream *poVar14;
  _Rb_tree_node *p_Var15;
  _Rb_tree_node **pp_Var16;
  _Rb_tree_node *p_Var17;
  longdouble lVar18;
  longdouble lVar19;
  longdouble lVar20;
  longdouble lVar21;
  longlong lVar22;
  _Rb_tree_node *p_Var23;
  float fVar24;
  char local_85;
  float local_84;
  _Rb_tree_node *local_7c [4];
  _Rb_tree_node *local_6c [4];
  _Rb_tree_node *local_5c;
  float local_40;
  _Rb_tree_node *local_3c [4];
  _Rb_tree_node *local_2c;
  int local_28;
  
  if (param_7 == 0) {
    lVar18 = (longdouble)0;
  }
  else {
    local_2c = (_Rb_tree_node *)0x0;
    local_2c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x1c);
    local_28 = 0;
    *(undefined4 *)local_2c = 0;
    *(undefined4 *)(local_2c + 4) = 0;
    local_84 = 0.0;
    *(_Rb_tree_node **)(local_2c + 8) = local_2c;
    *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
    getTimers(this,param_1,(map *)&local_2c);
    lVar18 = (longdouble)*(longlong *)(this + 8);
    if (*(int *)(this + 0xc) < 0) {
      lVar18 = _DAT_0869a9d0 + lVar18;
    }
    lVar19 = (longdouble)CONCAT44(DAT_086f107c,PerformanceCounter::m_frequency);
    if (DAT_086f107c < 0) {
      lVar19 = _DAT_0869a9d0 + lVar19;
    }
    local_40 = (float)lVar19;
    local_85 = 'f';
    fVar7 = (float)lVar18 / local_40;
    if (param_6 == 0) {
      local_85 = 's';
    }
    else {
      fVar7 = (float)*(uint *)(this + 0xcc4);
    }
    fVar7 = _DAT_0866ebd4 / fVar7;
    local_3c[0] = local_2c;
    while( true ) {
      local_5c = *(_Rb_tree_node **)(local_2c + 8);
      local_6c[0] = local_3c[0];
      if (local_3c[0] == local_5c) break;
      local_7c[0] = local_3c[0];
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_7c);
      iVar2 = DAT_086f107c;
      uVar12 = PerformanceCounter::m_frequency;
      iVar5 = *(int *)(local_7c[0] + 0x18);
      iVar6 = *(int *)(param_1 + iVar5 * 4 + 0x40);
      lVar18 = (longdouble)*(longlong *)(iVar6 + 8);
      if (*(int *)(iVar6 + 0xc) < 0) {
        lVar18 = _DAT_0869a9d0 + lVar18;
      }
      lVar19 = (longdouble)*(longlong *)(this + 8);
      if (*(int *)(this + 0xc) < 0) {
        lVar19 = _DAT_0869a9d0 + lVar19;
      }
      fVar8 = ((float)lVar18 * _DAT_086644ac) / (float)lVar19;
      lVar18 = (longdouble)*(longlong *)(iVar6 + 8);
      if (*(int *)(iVar6 + 0xc) < 0) {
        lVar18 = _DAT_0869a9d0 + lVar18;
      }
      lVar19 = (longdouble)*(longlong *)(param_1 + 8);
      if (*(int *)(param_1 + 0xc) < 0) {
        lVar19 = _DAT_0869a9d0 + lVar19;
      }
      local_40 = (float)lVar19;
      fVar9 = ((float)lVar18 * _DAT_086644ac) / local_40;
      local_84 = local_84 + fVar9;
      if (param_3 <= fVar8) {
        lVar18 = (longdouble)*(longlong *)(iVar6 + 0x10);
        if (*(int *)(iVar6 + 0x14) < 0) {
          lVar18 = _DAT_0869a9d0 + lVar18;
        }
        lVar20 = (longdouble)CONCAT44(DAT_086f107c,PerformanceCounter::m_frequency);
        lVar19 = lVar20;
        if (DAT_086f107c < 0) {
          lVar19 = _DAT_0869a9d0 + lVar20;
        }
        lVar21 = (longdouble)*(longlong *)(iVar6 + 0x18);
        fVar24 = ((float)lVar18 * _DAT_08665fa8) / (float)lVar19;
        if (*(int *)(iVar6 + 0x1c) < 0) {
          lVar21 = _DAT_0869a9d0 + lVar21;
        }
        lVar18 = lVar20;
        if (DAT_086f107c < 0) {
          lVar18 = lVar20 + _DAT_0869a9d0;
        }
        local_40 = (float)lVar18;
        uVar13 = *(uint *)(iVar6 + 0x30) / 0x1e;
        fVar10 = ((float)lVar21 * _DAT_08665fa8) / local_40;
        if (uVar13 != 0) {
          lVar22 = __udivdi3(*(undefined4 *)(iVar6 + 0x28),*(undefined4 *)(iVar6 + 0x2c),uVar13,0);
          lVar18 = (longdouble)lVar22;
          if (lVar22 < 0) {
            lVar18 = _DAT_0869a9d0 + lVar18;
          }
          lVar19 = lVar20;
          if (iVar2 < 0) {
            lVar19 = lVar20 + _DAT_0869a9d0;
          }
          local_40 = (float)lVar19;
          fVar24 = ((float)lVar18 * _DAT_08665fa8) / local_40;
          lVar22 = __udivdi3(*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x24),
                             *(uint *)(iVar6 + 0x30) / 0x1e,0,fVar24);
          lVar18 = (longdouble)lVar22;
          if (lVar22 < 0) {
            lVar18 = _DAT_0869a9d0 + lVar18;
          }
          if (iVar2 < 0) {
            lVar20 = _DAT_0869a9d0 + lVar20;
          }
          fVar10 = ((float)lVar18 * _DAT_08665fa8) / (float)lVar20;
        }
        lVar18 = (longdouble)*(longlong *)(iVar6 + 8);
        if (*(int *)(iVar6 + 0xc) < 0) {
          lVar18 = _DAT_0869a9d0 + lVar18;
        }
        lVar19 = (longdouble)CONCAT44(iVar2,uVar12);
        fVar11 = (float)lVar18 * _DAT_08665fa8;
        if (iVar2 < 0) {
          lVar19 = _DAT_0869a9d0 + lVar19;
        }
        local_40 = (float)lVar19;
        *(undefined1 *)
         (*(int *)(this + iVar5 * 8 + 0x440) + *(int *)(*(int *)(this + iVar5 * 8 + 0x440) + -0xc))
             = std::string::_Rep::_S_terminal;
        dVar3 = (double)fVar8;
        dVar4 = (double)fVar9;
        formatString((ref2 *)local_7c,
                     "%-35s % 3.4f ms/%c [% 3.4f, % 3.4f] % 3.2f c/%c %3.2f%% (%3.2f%%) \n",
                     *(undefined4 *)(this + iVar5 * 8 + 0x440),(double)((fVar11 / local_40) * fVar7)
                     ,(int)local_85,(double)fVar24,(double)fVar10,
                     (double)((float)*(uint *)(iVar6 + 0x30) * fVar7),(int)local_85,SUB84(dVar4,0),
                     (int)((ulonglong)dVar4 >> 0x20),SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20))
        ;
        formatString((ref2 *)local_6c,"%-3d ",iVar5);
        poVar14 = std::operator<<((ostream *)(param_2 + 8),(string *)local_6c);
        poVar14 = std::operator<<(poVar14,param_5);
        std::operator<<(poVar14,(string *)local_7c);
        LOCK();
        p_Var17 = local_6c[0] + -4;
        iVar2 = *(int *)p_Var17;
        *(int *)p_Var17 = *(int *)p_Var17 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
        }
        LOCK();
        p_Var17 = local_7c[0] + -4;
        iVar2 = *(int *)p_Var17;
        *(int *)p_Var17 = *(int *)p_Var17 + -1;
        UNLOCK();
        p_Var17 = local_7c[0];
        if (iVar2 < 1) {
          p_Var17 = (_Rb_tree_node *)
                    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
        }
        std::string::string((string *)local_7c,param_5);
        strlen("| ");
        std::string::append((char *)local_7c,0x869a606);
        p_Var15 = (_Rb_tree_node *)(param_7 + -1);
        pp_Var16 = (_Rb_tree_node **)(uint)param_6;
        lVar18 = (longdouble)
                 internalReport(this,iVar6,param_2,param_3,local_7c,pp_Var16,p_Var15,p_Var17);
        LOCK();
        p_Var1 = local_7c[0] + -4;
        p_Var23 = *(_Rb_tree_node **)p_Var1;
        *(int *)p_Var1 = *(int *)p_Var1 + -1;
        UNLOCK();
        if ((int)p_Var23 < 1) {
          pp_Var16 = local_6c;
          p_Var17 = p_Var23;
          std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
          p_Var15 = p_Var23;
        }
        if (0.0 < (float)lVar18) {
          *(undefined1 *)
           (*(int *)(this + iVar5 * 8 + 0x440) + *(int *)(*(int *)(this + iVar5 * 8 + 0x440) + -0xc)
           ) = std::string::_Rep::_S_terminal;
          dVar3 = (double)(float)lVar18;
          formatString((ref2 *)local_7c,"%-35s                %3.2f%% (sum)\n",
                       *(undefined4 *)(this + iVar5 * 8 + 0x440),SUB84(dVar3,0),
                       (int)((ulonglong)dVar3 >> 0x20),pp_Var16,p_Var15,p_Var17);
          formatString((ref2 *)local_6c,"%-3d ",iVar5);
          poVar14 = std::operator<<((ostream *)(param_2 + 8),(string *)local_6c);
          poVar14 = std::operator<<(poVar14,param_5);
          std::operator<<(poVar14,(string *)local_7c);
          LOCK();
          p_Var17 = local_6c[0] + -4;
          iVar5 = *(int *)p_Var17;
          *(int *)p_Var17 = *(int *)p_Var17 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
          }
          LOCK();
          p_Var17 = local_7c[0] + -4;
          iVar5 = *(int *)p_Var17;
          *(int *)p_Var17 = *(int *)p_Var17 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
          }
        }
      }
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_3c);
    }
    local_7c[0] = local_5c;
    if (local_28 != 0) {
      std::
      _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,unsigned_int>,std::_Select1st<std::pair<unsigned_long_long_const,unsigned_int>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,unsigned_int>>>
      ::_M_erase((_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,unsigned_int>,std::_Select1st<std::pair<unsigned_long_long_const,unsigned_int>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,unsigned_int>>>
                  *)&local_2c,*(_Rb_tree_node **)(local_2c + 4));
      *(_Rb_tree_node **)(local_2c + 8) = local_2c;
      *(undefined4 *)(local_2c + 4) = 0;
      *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
      local_28 = 0;
    }
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_long_long_const,unsigned_int>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_2c,1);
    lVar18 = (longdouble)local_84;
  }
  return lVar18;
}

