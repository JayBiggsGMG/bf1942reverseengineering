/*
 * Program: Battlefield 1942
 * Function: FUN_00395448
 * Entry: 00395448
 * Naming: address-based
 */


void FUN_00395448(string *param_1,int param_2,char param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  __tree_node_base *p_Var7;
  int iVar8;
  pair *ppVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  int *piVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined **ppuVar18;
  __tree_node_base *local_1d0;
  undefined4 *local_1cc;
  pair apStack_1c8 [4];
  pair apStack_1c4 [4];
  __tree_node_base *local_1c0;
  __tree_node_base *local_1bc;
  undefined4 local_1b8;
  uint local_1b4;
  undefined4 local_1b0;
  uint local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 *local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 *local_194;
  string asStack_190 [12];
  string local_184;
  undefined1 auStack_183 [3];
  uint local_180;
  undefined1 *local_17c;
  string local_178;
  undefined1 auStack_177 [7];
  undefined1 *local_170;
  string local_16c;
  undefined1 auStack_16b [7];
  undefined1 *local_164;
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string local_124;
  undefined1 auStack_123 [7];
  undefined1 *local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  undefined **local_f0 [10];
  locale alStack_c8 [8];
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined **local_ac [15];
  undefined **local_70;
  undefined **local_6c;
  undefined **local_68;
  undefined **local_64;
  undefined **local_60;
  undefined **local_5c;
  
  if (DAT_00a5e390 == '\0') {
    DAT_00a5e374 = 0;
    DAT_00a5e378 = 0;
    DAT_00a5e37c = &DAT_00a5e378;
    ___register_global_object
              (&DAT_00a5e374,
               std::
               map<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
               ::~map,&DAT_00a5e380);
    DAT_00a5e390 = '\x01';
  }
  iVar8 = dice::ref2::MemoryAllocator::getAllocationInfos();
  if (iVar8 == 0) {
    std::string::string(param_1,"No allocations.");
  }
  else {
    local_1a0 = &local_1a4;
    local_1a8 = 0;
    local_194 = &local_198;
    local_1a4 = 0;
    lVar16 = 0xa65468;
    local_19c = 0;
    local_198 = 0;
    local_1d0 = *(__tree_node_base **)(iVar8 + 8);
    while (local_1d0 != (__tree_node_base *)(iVar8 + 4)) {
      iVar2 = *(int *)(local_1d0 + 0x14);
      uVar3 = *(undefined4 *)(iVar2 + 8);
      sVar1 = *(short *)(iVar2 + 0xe);
      local_1b8 = *(undefined4 *)(iVar2 + 4);
      local_1b4 = (uint)*(ushort *)(iVar2 + 0xc);
      ppVar9 = std::
               __tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
               ::find_or_insert<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo>
                         ((__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
                           *)&local_19c,(AllocationInfoKey *)&local_1b8);
      *(undefined4 *)(ppVar9 + 8) = uVar3;
      *(int *)(ppVar9 + 0xc) = (int)sVar1;
      *(undefined4 *)(ppVar9 + 0x10) = 0;
      *(int *)(ppVar9 + 0x14) = iVar2;
      local_1b0 = *(undefined4 *)(iVar2 + 4);
      local_1ac = (uint)*(ushort *)(iVar2 + 0xc);
      __ZNKSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIS4_EENSP_18__generic_iteratorILu7__bool80EEERKT_
                (&local_1cc,lVar16 + -0x70f4,&local_1b0);
      if (local_1cc == &DAT_00a5e378) {
        iVar4 = *(int *)(iVar2 + 8);
        if (iVar4 != 0) {
          local_fc = (int)*(short *)(iVar2 + 0xe);
          local_104 = iVar4;
          local_100 = iVar4;
          local_f8 = local_fc;
          local_f4 = iVar2;
          std::
          __tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
          ::insert_multi(apStack_1c4);
        }
      }
      else {
        iVar4 = *(int *)(iVar2 + 8);
        if (iVar4 != local_1cc[5]) {
          local_118 = iVar4 - local_1cc[5];
          local_10c = (int)*(short *)(iVar2 + 0xe) - local_1cc[6];
          local_110 = (int)*(short *)(iVar2 + 0xe);
          local_114 = iVar4;
          local_108 = iVar2;
          std::
          __tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
          ::insert_multi(apStack_1c8);
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1d0);
    }
    if ((param_3 == '\0') && (DAT_00925d78 == '\0')) {
      local_5c = &PTR__ios_00966b48;
      local_60 = &PTR_PTR_0096832c;
      local_ac[0] = &PTR__ios_00966b48;
      std::iostream::iostream((iostream *)local_f0,(streambuf *)&PTR_PTR_0096832c);
      local_70 = &PTR__stringstream_009682b8;
      local_6c = &PTR__stringstream_009682a4;
      uVar17 = ZEXT48(&PTR__stringstream_00968290);
      local_64 = &PTR__streambuf_00966b08;
      local_f0[4] = (undefined **)0x0;
      local_ac[0] = &PTR__stringstream_009682b8;
      local_f0[0] = &PTR__stringstream_00968290;
      local_f0[2] = &PTR__stringstream_009682a4;
      local_f0[5] = (undefined **)0x0;
      local_f0[3] = &PTR__streambuf_00966b08;
      local_f0[6] = (undefined **)0x0;
      local_f0[7] = (undefined **)0x0;
      local_f0[8] = (undefined **)0x0;
      local_f0[9] = (undefined **)0x0;
      std::locale::locale(alStack_c8);
      local_bc = 0;
      local_68 = &PTR__stringbuf_00966ac8;
      local_f0[3] = &PTR__stringbuf_00966ac8;
      local_c0 = 0x18;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = 0;
      while( true ) {
        piVar13 = (int *)__ZN10Metrowerks7details19compressed_pair_impINSt23__multimap_do_transformIiN4dice4ref27MemInfoESt4lessIiESaISt4pairIKiS5_EELu7__bool80EE13value_compareEPNSt14__tree_deleterISK_SO_SaISK_EE4nodeELi1EE6secondEv
                                   (&local_1a0);
        ppuVar18 = (undefined **)uVar17;
        if ((local_1bc == (__tree_node_base *)*piVar13) || (param_2 < 1)) break;
        local_1c0 = local_1bc;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_1c0);
        iVar8 = *(int *)(local_1c0 + 0x1c);
        std::string::string(asStack_190,*(char **)(iVar8 + 4));
        uVar10 = std::string::rfind(asStack_190,'/',0xffffffff);
        uVar11 = std::string::rfind(asStack_190,'\\',0xffffffff);
        if (uVar11 < uVar10) {
          uVar11 = uVar10;
        }
        std::string::substr((ulong)&local_184,(ulong)asStack_190);
        std::string::rfind(asStack_190,'/',uVar11 - 1);
        std::string::rfind(asStack_190,'\\',uVar11 - 1);
        std::string::substr((ulong)asStack_160,(ulong)asStack_190);
        std::operator+(asStack_154,(char *)asStack_160);
        std::operator+(asStack_148,asStack_154,&local_184);
        std::string::assign(&local_184,asStack_148);
        std::string::~string(asStack_148);
        std::string::~string(asStack_154);
        std::string::~string(asStack_160);
        uVar11 = local_180;
        if ((ulonglong)(LZCOUNT((uint)((byte)local_184 >> 7)) << 0x20) >> 0x25 != 0) {
          uVar11 = (byte)local_184 & 0x7f;
        }
        if (0x1e < uVar11) {
          std::string::substr((ulong)asStack_13c,(ulong)&local_184);
          std::string::assign(&local_184,asStack_13c);
          std::string::~string(asStack_13c);
        }
        dice::ref2::formatString((char *)&local_178,"(%u)",(ulonglong)*(ushort *)(iVar8 + 0xc));
        local_1c0 = local_1bc;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_1c0);
        p_Var7 = local_1c0;
        local_1c0 = local_1bc;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_1c0);
        dice::ref2::formatString
                  ((char *)&local_16c,": id: %-5u num: %-4d mem: %d",
                   (ulonglong)*(ushort *)(iVar8 + 0x10) & 0x7fff,
                   (ulonglong)*(uint *)(local_1c0 + 0x18),(ulonglong)*(uint *)(p_Var7 + 0xc));
        puVar12 = local_164;
        if (((ulonglong)(byte)local_16c << 0x20) >> 0x27 == 0) {
          puVar12 = auStack_16b;
        }
        puVar15 = local_170;
        if (((ulonglong)(byte)local_178 << 0x20) >> 0x27 == 0) {
          puVar15 = auStack_177;
        }
        puVar14 = local_17c;
        if (((ulonglong)(byte)local_184 << 0x20) >> 0x27 == 0) {
          puVar14 = auStack_183;
        }
        dice::ref2::formatString((char *)asStack_130,"%-30s%-6s%-28s\n",puVar14,puVar15,puVar12);
        std::operator<<(local_f0 + 2,asStack_130);
        std::string::~string(asStack_130);
        puVar12 = local_164;
        if (((ulonglong)(byte)local_16c << 0x20) >> 0x27 == 0) {
          puVar12 = auStack_16b;
        }
        puVar15 = local_170;
        if (((ulonglong)(byte)local_178 << 0x20) >> 0x27 == 0) {
          puVar15 = auStack_177;
        }
        dice::ref2::formatString
                  ((char *)&local_124,"%s%s%s\n",(ulonglong)*(uint *)(iVar8 + 4),puVar15,puVar12);
        puVar12 = local_11c;
        if (((ulonglong)(byte)local_124 << 0x20) >> 0x27 == 0) {
          puVar12 = auStack_123;
        }
        _OutputDebugStringA(puVar12);
        std::string::~string(&local_124);
        std::string::~string(&local_16c);
        std::string::~string(&local_178);
        std::string::~string(&local_184);
        std::string::~string(asStack_190);
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_1bc);
        param_2 = param_2 + -1;
      }
      std::stringstream::str();
      local_ac[0] = local_70;
      local_f0[2] = local_6c;
      local_f0[3] = local_68;
      local_f0[0] = ppuVar18;
      std::string::~string((string *)&local_b8);
      local_f0[3] = local_64;
      std::locale::~locale(alStack_c8);
      puVar6 = PTR_PTR_0096833c;
      local_f0[2] = (undefined **)PTR_PTR_00968338;
      *(undefined **)((int)local_f0 + *(int *)(*local_60 + -0xc)) = PTR_PTR_00968340;
      puVar5 = PTR_PTR_00968334;
      local_f0[0] = (undefined **)PTR_PTR_00968330;
      *(undefined **)((int)(local_f0 + 2) + *(int *)((int)local_f0[2] + -0xc)) = puVar6;
      *(undefined **)((int)local_f0 + *(int *)((int)local_f0[0] + -0xc)) = puVar5;
      local_ac[0] = local_5c;
      std::ios_base::~ios_base((ios_base *)local_ac);
      std::
      __tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
      ::~__tree_deleter((__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
                         *)&local_19c);
      std::
      __tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
      ::~__tree_deleter((__tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
                         *)&local_1a8);
    }
    else {
      DAT_00925d78 = '\0';
      __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EEaSERKSP_
                (&DAT_00a5e374,&local_19c);
      std::string::string(param_1,"");
      std::
      __tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
      ::~__tree_deleter((__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
                         *)&local_19c);
      std::
      __tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
      ::~__tree_deleter((__tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
                         *)&local_1a8);
    }
  }
  return;
}


