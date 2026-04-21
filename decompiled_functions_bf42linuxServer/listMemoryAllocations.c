// Original: listMemoryAllocations
// Cleaned: listMemoryAllocations
// Address: 0x08367920


/* dice::ref2::listMemoryAllocations(int) */

ref2 * __thiscall dice::ref2::listMemoryAllocations(ref2 *this,int param_1)

{
  _Rb_tree_node *p_Var1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint local_1a8;
  uint local_1a4;
  int local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  int local_18c [4];
  int local_17c [4];
  int local_16c [4];
  _Rb_tree_node *local_15c [4];
  _Rb_tree_node *local_14c [4];
  _Rb_tree_node *local_13c [4];
  undefined4 local_12c [2];
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  char *local_100;
  char *local_fc;
  int local_f8;
  uint local_f4;
  locale local_f0 [8];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined4 local_cc;
  ios_base local_c8 [140];
  _Rb_tree_node *local_3c [4];
  _Rb_tree_node *local_2c;
  int local_28;
  
  piVar5 = (int *)MemoryAllocator::getAllocationInfos();
  if (piVar5 == (int *)0x0) {
    std::string::string((string *)this,"No allocations.",(allocator *)&local_2c);
  }
  else {
    local_1a0 = *(int *)(*piVar5 + 8);
    local_2c = (_Rb_tree_node *)0x0;
    local_2c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x18);
    local_28 = 0;
    *(undefined4 *)local_2c = 0;
    *(undefined4 *)(local_2c + 4) = 0;
    *(_Rb_tree_node **)(local_2c + 8) = local_2c;
    *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
    if (local_1a0 != *piVar5) {
      do {
        local_19c = *(undefined4 *)(*(int *)(local_1a0 + 0x18) + 8);
        local_198 = *(undefined4 *)(local_1a0 + 0x18);
        local_194 = local_19c;
        local_190 = local_198;
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::MemoryAllocator::AllocationInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::MemoryAllocator::AllocationInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::MemoryAllocator::AllocationInfo*>>>
        ::insert_equal((pair *)local_3c);
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_1a0);
      } while (local_1a0 != *piVar5);
    }
    std::ios_base::ios_base(local_c8);
    local_12c[0] = std::stringstream::VTT._8_4_;
    local_cc = 0x8712490;
    *(undefined4 *)((int)local_12c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
         std::stringstream::VTT._12_4_;
    std::ios::init((EVP_PKEY_CTX *)((int)local_12c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)))
    ;
    local_124 = std::stringstream::VTT._16_4_;
    local_12c[1] = 0;
    *(undefined4 *)((int)&local_124 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
         std::stringstream::VTT._20_4_;
    std::ios::init((EVP_PKEY_CTX *)
                   ((int)&local_124 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)));
    *(undefined4 *)((int)local_12c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
         std::stringstream::VTT._24_4_;
    local_12c[0] = 0x87126a4;
    local_cc = 0x87126cc;
    local_124 = 0x87126b8;
    local_120 = 0x8712540;
    local_11c = 0;
    local_118 = 0;
    local_114 = 0x2000;
    local_110 = 0;
    local_10c = 0;
    local_108 = 0;
    local_104 = 0;
    local_100 = (char *)0x0;
    local_fc = (char *)0x0;
    local_f8 = 0;
    local_f4 = 0;
    std::locale::locale(local_f0);
    local_e8 = 0;
    local_e4 = 0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_120 = 0x8712610;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_118 = std::string::_S_empty_rep_storage;
    local_d0 = &DAT_0871273c;
    local_114 = 0x200;
    local_f4 = 0x18;
    (*(code *)std::stringbuf::vtable._64_4_)(&local_120,0,0);
    std::ios::init((EVP_PKEY_CTX *)&local_cc);
    local_3c[0] = local_2c;
    while( true ) {
      local_13c[0] = *(_Rb_tree_node **)(local_2c + 8);
      bVar4 = false;
      local_14c[0] = local_3c[0];
      if ((local_3c[0] != local_13c[0]) && (0 < param_1)) {
        bVar4 = true;
      }
      if (!bVar4) break;
      local_15c[0] = local_3c[0];
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_15c);
      iVar3 = *(int *)(local_15c[0] + 0x14);
      std::string::string((string *)local_15c,*(char **)(iVar3 + 4),(allocator *)local_14c);
      uVar6 = std::string::rfind((char)local_15c,0x5c);
      uVar7 = std::string::rfind((char)local_15c,0x2f);
      if (uVar6 < uVar7) {
        uVar6 = uVar7;
      }
      if (*(uint *)(local_15c[0] + -0xc) < uVar6 + 1) {
        std::__throw_out_of_range("basic_string::substr");
      }
      std::string::string((string *)local_14c,(string *)local_15c,uVar6 + 1,0xffffffff);
      uVar7 = std::string::rfind((char)local_15c,0x5c);
      uVar8 = std::string::rfind((char)local_15c,0x2f);
      if (uVar7 < uVar8) {
        uVar7 = uVar8;
      }
      uVar6 = (uVar6 - uVar7) - 1;
      if (*(uint *)(local_15c[0] + -0xc) < uVar7 + 1) {
        std::__throw_out_of_range("basic_string::substr");
      }
      std::string::string((string *)local_17c,(string *)local_15c,uVar7 + 1,uVar6);
      std::string::string((string *)local_16c,(string *)local_17c);
      strlen("/");
      std::string::append((char *)local_16c,0x866d678);
      std::operator+((string *)local_13c,(string *)local_16c);
      std::string::assign((string *)local_14c);
      LOCK();
      p_Var1 = local_13c[0] + -4;
      iVar2 = *(int *)p_Var1;
      *(int *)p_Var1 = *(int *)p_Var1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_17c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
      uVar7 = *(uint *)(local_14c[0] + -0xc);
      if (0x1e < uVar7) {
        uVar6 = uVar7 - 0x1e;
        if (uVar7 < uVar6) {
          std::__throw_out_of_range("basic_string::substr");
        }
        std::string::string((string *)local_18c,(string *)local_14c,uVar6,0xffffffff);
        std::string::assign((string *)local_14c);
        LOCK();
        piVar5 = (int *)(local_18c[0] + -4);
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
        }
      }
      formatString((ref2 *)local_18c,"(%u)",(uint)*(ushort *)(iVar3 + 0xc),uVar6);
      formatString((ref2 *)local_17c,": id: %-5u num: %-4u size: %u",
                   *(ushort *)(iVar3 + 0x10) & 0x7fff,(int)*(short *)(iVar3 + 0xe),
                   *(undefined4 *)(iVar3 + 8));
      *(_Rb_tree_node *)(local_17c[0] + *(int *)(local_17c[0] + -0xc)) =
           std::string::_Rep::_S_terminal;
      *(_Rb_tree_node *)(local_18c[0] + *(int *)(local_18c[0] + -0xc)) =
           std::string::_Rep::_S_terminal;
      local_14c[0][*(int *)(local_14c[0] + -0xc)] = std::string::_Rep::_S_terminal;
      formatString((ref2 *)local_16c,"%-30s%-6s%-28s\n",local_14c[0],local_18c[0],local_17c[0]);
      std::operator<<((ostream *)&local_124,(string *)local_16c);
      LOCK();
      piVar5 = (int *)(local_16c[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_17c[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_18c[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      LOCK();
      p_Var1 = local_14c[0] + -4;
      iVar3 = *(int *)p_Var1;
      *(int *)p_Var1 = *(int *)p_Var1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      p_Var1 = local_15c[0] + -4;
      iVar3 = *(int *)p_Var1;
      *(int *)p_Var1 = *(int *)p_Var1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_3c);
      param_1 = param_1 + -1;
    }
    local_15c[0] = local_13c[0];
    if ((local_f4 & 0x10) == 0) {
      std::string::string((string *)this,(string *)&local_d0);
    }
    else {
      local_1a8 = *(uint *)(local_d0 + -0xc);
      if (local_100 < local_fc) {
        puVar9 = &local_1a8;
        local_1a4 = local_f8 - (int)local_100;
        if (*(uint *)(local_d0 + -0xc) <= (uint)(local_f8 - (int)local_100)) {
          puVar9 = &local_1a4;
        }
        local_1a8 = *puVar9;
      }
      std::string::string<char*>
                ((string *)this,local_100,local_100 + local_1a8,(allocator *)local_18c);
    }
    local_12c[0] = 0x87126a4;
    local_cc = 0x87126cc;
    local_124 = 0x87126b8;
    local_120 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_d0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_120);
    std::iostream::~iostream((iostream *)local_12c);
    std::ios::~ios((ios *)&local_cc);
    if (local_28 != 0) {
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::MemoryAllocator::AllocationInfo*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::MemoryAllocator::AllocationInfo*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::MemoryAllocator::AllocationInfo*>>>
      ::_M_erase(local_2c);
      *(_Rb_tree_node **)(local_2c + 8) = local_2c;
      *(undefined4 *)(local_2c + 4) = 0;
      *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
      local_28 = 0;
    }
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::MemoryAllocator::AllocationInfo*>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_2c,1);
  }
  return this;
}

