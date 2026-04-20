// Original: diffMem
// Cleaned: diffMem
// Address: 0x083681B0


/* dice::ref2::diffMem(int, bool) */

ref2 * __thiscall dice::ref2::diffMem(ref2 *this,int param_1,bool param_2)

{
  int iVar1;
  _Rb_tree_node *p_Var2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ref2 *prVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  char cVar12;
  int local_220;
  undefined4 local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  undefined4 local_20c [2];
  undefined4 local_204;
  undefined4 local_200 [20];
  int local_1b0;
  undefined4 local_1ac;
  ios_base local_1a8 [140];
  _Rb_tree_node *local_11c;
  _Rb_tree_node *local_118;
  int local_114;
  int local_110;
  int local_10c;
  _Rb_tree_node *local_fc;
  _Rb_tree_node *local_f8;
  int local_f4;
  int local_f0;
  int local_ec [4];
  _Rb_tree_node *local_dc;
  _Rb_tree_node *local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  _Rb_tree_node *local_bc;
  int local_b8;
  undefined4 local_b4;
  int local_b0;
  _Rb_tree_node *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  uint local_9c;
  uint local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  _Rb_tree_node *local_7c [4];
  _Rb_tree_node *local_6c;
  int local_68;
  int local_64;
  int local_60;
  _Rb_tree_node *local_5c [4];
  _Rb_tree_node *local_4c [4];
  _Rb_tree_node *local_3c;
  ref2 *local_38;
  _Rb_tree_node *local_2c;
  int local_28;
  
  if (diffMem(int,bool)::oldInfos == '\0') {
    diffMem(int,bool)::oldInfos = (_Rb_tree_node *)0x0;
    diffMem(int,bool)::oldInfos =
         (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x28);
    DAT_0874aa94 = 0;
    *(undefined4 *)diffMem(int,bool)::oldInfos = 0;
    *(undefined4 *)(diffMem(int,bool)::oldInfos + 4) = 0;
    *(_Rb_tree_node **)(diffMem(int,bool)::oldInfos + 8) = diffMem(int,bool)::oldInfos;
    *(_Rb_tree_node **)(diffMem(int,bool)::oldInfos + 0xc) = diffMem(int,bool)::oldInfos;
    diffMem(int,bool)::oldInfos = '\x01';
    atexit(::__tcf_0);
  }
  piVar4 = (int *)MemoryAllocator::getAllocationInfos();
  if (piVar4 == (int *)0x0) {
    std::string::string((string *)this,"No allocations.",(allocator *)&local_2c);
    return this;
  }
  local_2c = (_Rb_tree_node *)0x0;
  local_2c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x24);
  local_28 = 0;
  *(undefined4 *)local_2c = 0;
  *(undefined4 *)(local_2c + 4) = 0;
  *(_Rb_tree_node **)(local_2c + 8) = local_2c;
  *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
  local_3c = (_Rb_tree_node *)0x0;
  local_3c = (_Rb_tree_node *)
             std::
             __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::__default_alloc_template<true,0>>
             ::allocate(1);
  local_38 = (ref2 *)0x0;
  *(undefined4 *)local_3c = 0;
  *(undefined4 *)(local_3c + 4) = 0;
  *(_Rb_tree_node **)(local_3c + 8) = local_3c;
  *(_Rb_tree_node **)(local_3c + 0xc) = local_3c;
  local_220 = *(int *)(*piVar4 + 8);
  if (local_220 != *piVar4) {
    do {
      iVar1 = *(int *)(local_220 + 0x18);
      local_210 = (uint)*(ushort *)(iVar1 + 0xc);
      local_214 = *(uint *)(iVar1 + 4);
      bVar3 = false;
      std::
      _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
      ::lower_bound((AllocationInfoKey *)local_4c);
      local_5c[0] = local_3c;
      if (local_4c[0] == local_3c) {
LAB_083682dc:
        bVar3 = true;
      }
      else {
        if (local_214 == *(uint *)(local_4c[0] + 0x10)) {
          bVar11 = local_210 < *(uint *)(local_4c[0] + 0x14);
        }
        else {
          bVar11 = local_214 < *(uint *)(local_4c[0] + 0x10);
        }
        if (bVar11) goto LAB_083682dc;
      }
      if (bVar3) {
        local_9c = local_214;
        local_98 = local_210;
        local_7c[0] = local_4c[0];
        local_8c = local_a4;
        local_bc = local_4c[0];
        local_88 = local_a0;
        local_ac = (_Rb_tree_node *)0x0;
        local_a8 = 0;
        local_94 = 0;
        local_90 = 0;
        std::
        _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
        ::insert_unique();
        local_4c[0] = local_6c;
      }
      local_b8 = (int)*(short *)(iVar1 + 0xe);
      local_bc = *(_Rb_tree_node **)(iVar1 + 8);
      local_b4 = 0;
      *(_Rb_tree_node **)(local_4c[0] + 0x18) = local_bc;
      *(int *)(local_4c[0] + 0x1c) = local_b8;
      *(undefined4 *)(local_4c[0] + 0x20) = 0;
      *(int *)(local_4c[0] + 0x24) = iVar1;
      local_218 = (uint)*(ushort *)(iVar1 + 0xc);
      local_21c = *(undefined4 *)(iVar1 + 4);
      local_b0 = iVar1;
      std::
      _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
      ::find((AllocationInfoKey *)&local_bc);
      local_ac = diffMem(int,bool)::oldInfos;
      if (local_bc == diffMem(int,bool)::oldInfos) {
        p_Var2 = *(_Rb_tree_node **)(iVar1 + 8);
        if (p_Var2 != (_Rb_tree_node *)0x0) {
          local_114 = (int)*(short *)(iVar1 + 0xe);
          local_11c = p_Var2;
          local_118 = p_Var2;
          local_110 = local_114;
          local_10c = iVar1;
          local_fc = p_Var2;
          local_6c = p_Var2;
          local_68 = local_114;
          local_64 = local_114;
          goto LAB_083683ed;
        }
      }
      else {
        p_Var2 = *(_Rb_tree_node **)(iVar1 + 8);
        if (p_Var2 != *(_Rb_tree_node **)(local_bc + 0x18)) {
          local_dc = p_Var2 + -(int)*(_Rb_tree_node **)(local_bc + 0x18);
          local_d4 = (int)*(short *)(iVar1 + 0xe);
          local_d0 = local_d4 - *(int *)(local_bc + 0x1c);
          local_fc = local_dc;
          local_d8 = p_Var2;
          local_cc = iVar1;
          local_6c = p_Var2;
          local_68 = local_d4;
          local_64 = local_d0;
LAB_083683ed:
          local_f8 = local_6c;
          local_f4 = local_68;
          local_f0 = local_64;
          local_ec[0] = iVar1;
          local_60 = iVar1;
          std::
          _Rb_tree<int,std::pair<int_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<int_const,dice::ref2::MemInfo>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
          ::insert_equal((pair *)local_7c);
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_220);
    } while (local_220 != *piVar4);
  }
  if ((param_2) || (diffMem(int,bool)::firstCall != '\0')) {
    diffMem(int,bool)::firstCall = '\0';
    std::
    _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
    ::operator=((_Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
                 *)&diffMem(int,bool)::oldInfos,(_Rb_tree *)&local_3c);
    puVar9 = (undefined4 *)&stack0xfffffdb4;
    std::string::string((string *)this,"",(allocator *)&local_bc);
    prVar8 = local_38;
    if (local_38 != (ref2 *)0x0) {
      std::
      _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
      ::_M_erase(local_3c);
      *(_Rb_tree_node **)(local_3c + 8) = local_3c;
      *(undefined4 *)(local_3c + 4) = 0;
      *(_Rb_tree_node **)(local_3c + 0xc) = local_3c;
      local_38 = (ref2 *)0x0;
    }
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_3c,1);
    if (local_28 == 0) goto LAB_0836847f;
    puVar10 = (undefined4 *)&stack0xfffffda4;
  }
  else {
    std::ios_base::ios_base(local_1a8);
    local_1ac = 0x8712490;
    std::iostream::iostream((iostream *)local_20c,(streambuf *)(std::stringstream::VTT + 4));
    local_20c[0] = 0x87126a4;
    local_1ac = 0x87126cc;
    local_204 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_1ac);
    local_bc = local_2c;
    while( true ) {
      local_6c = *(_Rb_tree_node **)(local_2c + 8);
      bVar3 = false;
      local_7c[0] = local_bc;
      if ((local_bc != local_6c) && (0 < param_1)) {
        bVar3 = true;
      }
      if (!bVar3) break;
      local_ac = local_bc;
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)&local_ac);
      std::string::string((string *)&local_ac,*(char **)(*(int *)(local_ac + 0x20) + 4),
                          (allocator *)local_7c);
      cVar12 = (char)(_Rb_tree_base_iterator *)&local_ac;
      uVar5 = std::string::rfind(cVar12,0x5c);
      uVar6 = std::string::rfind(cVar12,0x2f);
      if (uVar5 < uVar6) {
        uVar5 = uVar6;
      }
      if (*(uint *)(local_ac + -0xc) < uVar5 + 1) {
        std::__throw_out_of_range("basic_string::substr");
      }
      std::string::string((string *)local_7c,(string *)&local_ac,uVar5 + 1,0xffffffff);
      uVar6 = std::string::rfind((char)&local_ac,0x5c);
      uVar7 = std::string::rfind((char)&local_ac,0x2f);
      if (uVar6 < uVar7) {
        uVar6 = uVar7;
      }
      if (*(uint *)(local_ac + -0xc) < uVar6 + 1) {
        std::__throw_out_of_range("basic_string::substr");
      }
      std::string::string((string *)local_4c,(string *)&local_ac,uVar6 + 1,(uVar5 - uVar6) - 1);
      std::string::string((string *)local_5c,(string *)local_4c);
      strlen("/");
      std::string::append((char *)local_5c,0x866d678);
      std::operator+((string *)&local_6c,(string *)local_5c);
      std::string::assign((string *)local_7c);
      LOCK();
      p_Var2 = local_6c + -4;
      iVar1 = *(int *)p_Var2;
      *(int *)p_Var2 = *(int *)p_Var2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c + -0xc));
      }
      LOCK();
      p_Var2 = local_5c[0] + -4;
      iVar1 = *(int *)p_Var2;
      *(int *)p_Var2 = *(int *)p_Var2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      p_Var2 = local_4c[0] + -4;
      iVar1 = *(int *)p_Var2;
      *(int *)p_Var2 = *(int *)p_Var2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      uVar5 = *(uint *)(local_7c[0] + -0xc);
      if (0x1e < uVar5) {
        if (uVar5 < uVar5 - 0x1e) {
          std::__throw_out_of_range("basic_string::substr");
        }
        std::string::string((string *)local_ec,(string *)local_7c,uVar5 - 0x1e,0xffffffff);
        std::string::assign((string *)local_7c);
        LOCK();
        piVar4 = (int *)(local_ec[0] + -4);
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
        }
      }
      formatString((ref2 *)local_ec,"(%u)");
      local_6c = local_bc;
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)&local_6c);
      local_6c = local_bc;
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)&local_6c);
      formatString((ref2 *)&local_fc,": id: %-5u num: %-4d mem: %d");
      local_fc[*(int *)(local_fc + -0xc)] = std::string::_Rep::_S_terminal;
      *(_Rb_tree_node *)(local_ec[0] + *(int *)(local_ec[0] + -0xc)) =
           std::string::_Rep::_S_terminal;
      local_7c[0][*(int *)(local_7c[0] + -0xc)] = std::string::_Rep::_S_terminal;
      formatString((ref2 *)&local_6c,"%-30s%-6s%-28s\n");
      std::operator<<((ostream *)&local_204,(string *)&local_6c);
      LOCK();
      p_Var2 = local_6c + -4;
      iVar1 = *(int *)p_Var2;
      *(int *)p_Var2 = *(int *)p_Var2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c + -0xc));
      }
      LOCK();
      p_Var2 = local_fc + -4;
      iVar1 = *(int *)p_Var2;
      *(int *)p_Var2 = *(int *)p_Var2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_fc + -0xc));
      }
      LOCK();
      piVar4 = (int *)(local_ec[0] + -4);
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
      }
      LOCK();
      p_Var2 = local_7c[0] + -4;
      iVar1 = *(int *)p_Var2;
      *(int *)p_Var2 = *(int *)p_Var2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      p_Var2 = local_ac + -4;
      iVar1 = *(int *)p_Var2;
      *(int *)p_Var2 = *(int *)p_Var2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
      }
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)&local_bc);
      param_1 = param_1 + -1;
    }
    local_ac = local_6c;
    std::stringbuf::str();
    local_20c[0] = 0x87126a4;
    local_1ac = 0x87126cc;
    local_204 = 0x87126b8;
    local_200[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_1b0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_200);
    std::iostream::~iostream((iostream *)local_20c);
    std::ios::~ios((ios *)&local_1ac);
    if (local_38 != (ref2 *)0x0) {
      std::
      _Rb_tree<dice::ref2::MemoryAllocator::AllocationInfoKey,std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
      ::_M_erase(*(_Rb_tree_node **)(local_3c + 4));
      *(_Rb_tree_node **)(local_3c + 8) = local_3c;
      *(undefined4 *)(local_3c + 4) = 0;
      *(_Rb_tree_node **)(local_3c + 0xc) = local_3c;
      local_38 = (ref2 *)0x0;
    }
    puVar9 = (undefined4 *)&stack0xfffffdc0;
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_3c,1);
    prVar8 = this;
    if (local_28 == 0) goto LAB_0836847f;
    puVar10 = (undefined4 *)&stack0xfffffdb0;
  }
  puVar10[-1] = 0x83684ae;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<int_const,dice::ref2::MemInfo>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::ref2::MemInfo>,std::_Select1st<std::pair<int_const,dice::ref2::MemInfo>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
              *)*puVar10,(_Rb_tree_node *)puVar10[1]);
  puVar9 = puVar10 + 4;
  *(_Rb_tree_node **)(local_2c + 8) = local_2c;
  *(undefined4 *)(local_2c + 4) = 0;
  *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
  local_28 = 0;
LAB_0836847f:
  *(ref2 **)((int)puVar9 + -4) = prVar8;
  *(ref2 **)((int)puVar9 + -8) = prVar8;
  *(undefined4 *)((int)puVar9 + -0xc) = 1;
  *(_Rb_tree_node **)((int)puVar9 + -0x10) = local_2c;
  *(undefined4 *)((int)puVar9 + -0x14) = 0x836848c;
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::MemInfo>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)((int)puVar9 + -0x10),*(uint *)((int)puVar9 + -0xc));
  return this;
}

