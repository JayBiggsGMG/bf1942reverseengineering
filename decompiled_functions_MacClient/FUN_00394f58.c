/*
 * Program: Battlefield 1942
 * Function: FUN_00394f58
 * Entry: 00394f58
 * Naming: address-based
 */


void FUN_00394f58(string *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined **ppuVar13;
  string *psStack00000018;
  __tree_node_base *local_190;
  pair apStack_18c [4];
  __tree_node_base *local_188;
  __tree_node_base *local_180;
  __tree_node_base *local_17c;
  undefined4 local_178;
  int local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 *local_168;
  string asStack_164 [12];
  string local_158;
  undefined1 auStack_157 [3];
  uint local_154;
  undefined1 *local_150;
  string local_14c;
  undefined1 auStack_14b [7];
  undefined1 *local_144;
  string local_140;
  undefined1 auStack_13f [7];
  undefined1 *local_138;
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string local_f8;
  undefined1 auStack_f7 [7];
  undefined1 *local_f0;
  undefined **local_e8 [10];
  locale alStack_c0 [8];
  undefined1 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined **local_a4 [15];
  undefined **local_68;
  undefined **local_64;
  undefined **local_60;
  undefined **local_5c;
  
  uVar10 = ZEXT48(&std::stringstream::vtable);
  psStack00000018 = param_1;
  iVar4 = dice::ref2::MemoryAllocator::getAllocationInfos();
  if (iVar4 == 0) {
    std::string::string(psStack00000018,"No allocations.");
  }
  else {
    local_190 = *(__tree_node_base **)(iVar4 + 8);
    local_168 = &local_16c;
    local_170 = 0;
    local_16c = 0;
    while (local_190 != (__tree_node_base *)(iVar4 + 4)) {
      local_174 = *(int *)(local_190 + 0x14);
      local_178 = *(undefined4 *)(local_174 + 8);
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::insert_multi(apStack_18c);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_190);
    }
    local_5c = &PTR__ios_00966b48;
    local_60 = &PTR_PTR_0096832c;
    local_a4[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_e8,(streambuf *)&PTR_PTR_0096832c);
    ppuVar13 = (undefined **)((int)uVar10 + 0xc);
    local_e8[4] = (undefined **)0x0;
    iVar4 = (int)uVar10 + 0x34;
    lVar11 = uVar10 + 0x20;
    local_64 = &PTR__streambuf_00966b08;
    local_e8[2] = (undefined **)lVar11;
    local_e8[3] = &PTR__streambuf_00966b08;
    local_e8[5] = (undefined **)0x0;
    local_e8[6] = (undefined **)0x0;
    local_e8[7] = (undefined **)0x0;
    local_e8[8] = (undefined **)0x0;
    local_e8[9] = (undefined **)0x0;
    local_e8[0] = ppuVar13;
    local_a4[0] = (undefined **)iVar4;
    std::locale::locale(alStack_c0);
    local_b4 = 0;
    local_68 = &PTR__stringbuf_00966ac8;
    local_e8[3] = &PTR__stringbuf_00966ac8;
    local_b8 = 0x18;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    Metrowerks::details::
    compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
    ::second();
    while( true ) {
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::begin();
      uVar12 = (undefined4)lVar11;
      if ((local_17c == local_188) || (param_2 < 1)) break;
      local_180 = local_17c;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_180);
      iVar1 = *(int *)(local_180 + 0x10);
      std::string::string(asStack_164,*(char **)(iVar1 + 4));
      uVar5 = std::string::rfind(asStack_164,'/',0xffffffff);
      uVar6 = std::string::rfind(asStack_164,'\\',0xffffffff);
      if (uVar6 < uVar5) {
        uVar6 = uVar5;
      }
      std::string::substr((ulong)&local_158,(ulong)asStack_164);
      std::string::rfind(asStack_164,'/',uVar6 - 1);
      std::string::rfind(asStack_164,'\\',uVar6 - 1);
      std::string::substr((ulong)asStack_134,(ulong)asStack_164);
      std::operator+(asStack_128,(char *)asStack_134);
      std::operator+(asStack_11c,asStack_128,&local_158);
      std::string::assign(&local_158,asStack_11c);
      std::string::~string(asStack_11c);
      std::string::~string(asStack_128);
      std::string::~string(asStack_134);
      uVar6 = local_154;
      if ((ulonglong)(LZCOUNT((uint)((byte)local_158 >> 7)) << 0x20) >> 0x25 != 0) {
        uVar6 = (byte)local_158 & 0x7f;
      }
      if (0x1e < uVar6) {
        std::string::substr((ulong)asStack_110,(ulong)&local_158);
        std::string::assign(&local_158,asStack_110);
        std::string::~string(asStack_110);
      }
      dice::ref2::formatString((char *)&local_14c,"(%u)",(ulonglong)*(ushort *)(iVar1 + 0xc));
      dice::ref2::formatString
                ((char *)&local_140,": id: %-5u num: %-4u size: %u",
                 (ulonglong)*(ushort *)(iVar1 + 0x10) & 0x7fff,*(undefined2 *)(iVar1 + 0xe),
                 (ulonglong)*(uint *)(iVar1 + 8));
      puVar7 = local_138;
      if (((ulonglong)(byte)local_140 << 0x20) >> 0x27 == 0) {
        puVar7 = auStack_13f;
      }
      puVar9 = local_144;
      if (((ulonglong)(byte)local_14c << 0x20) >> 0x27 == 0) {
        puVar9 = auStack_14b;
      }
      puVar8 = local_150;
      if (((ulonglong)(byte)local_158 << 0x20) >> 0x27 == 0) {
        puVar8 = auStack_157;
      }
      dice::ref2::formatString((char *)asStack_104,"%-30s%-6s%-28s\n",puVar8,puVar9,puVar7);
      std::operator<<(local_e8 + 2,asStack_104);
      std::string::~string(asStack_104);
      puVar7 = local_138;
      if (((ulonglong)(byte)local_140 << 0x20) >> 0x27 == 0) {
        puVar7 = auStack_13f;
      }
      puVar9 = local_144;
      if (((ulonglong)(byte)local_14c << 0x20) >> 0x27 == 0) {
        puVar9 = auStack_14b;
      }
      dice::ref2::formatString
                ((char *)&local_f8,"%s%s%s\n",(ulonglong)*(uint *)(iVar1 + 4),puVar9,puVar7);
      puVar7 = local_f0;
      if (((ulonglong)(byte)local_f8 << 0x20) >> 0x27 == 0) {
        puVar7 = auStack_f7;
      }
      _OutputDebugStringA(puVar7);
      std::string::~string(&local_f8);
      std::string::~string(&local_140);
      std::string::~string(&local_14c);
      std::string::~string(&local_158);
      std::string::~string(asStack_164);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_17c);
      param_2 = param_2 + -1;
    }
    std::stringstream::str();
    local_e8[3] = local_68;
    local_e8[0] = ppuVar13;
    local_e8[2] = (undefined **)uVar12;
    local_a4[0] = (undefined **)iVar4;
    std::string::~string((string *)&local_b0);
    local_e8[3] = local_64;
    std::locale::~locale(alStack_c0);
    puVar3 = PTR_PTR_0096833c;
    local_e8[2] = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_e8 + *(int *)(*local_60 + -0xc)) = PTR_PTR_00968340;
    puVar2 = PTR_PTR_00968334;
    local_e8[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((int)(local_e8 + 2) + *(int *)((int)local_e8[2] + -0xc)) = puVar3;
    *(undefined **)((int)local_e8 + *(int *)((int)local_e8[0] + -0xc)) = puVar2;
    local_a4[0] = local_5c;
    std::ios_base::~ios_base((ios_base *)local_a4);
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                       *)&local_170);
  }
  return;
}


