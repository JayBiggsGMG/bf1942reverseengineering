/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::writePrecache
 * Entry: 005523fc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00552a10) */
/* dice::bf::Game::writePrecache() */

ulonglong dice::bf::Game::writePrecache(void)

{
  char *pcVar2;
  int *piVar3;
  int iVar4;
  ostream *poVar5;
  ctype *pcVar6;
  char cVar8;
  int *piVar7;
  undefined8 uVar1;
  ulonglong uVar9;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  __tree_node_base *local_12c;
  locale alStack_128 [8];
  locale alStack_120 [8];
  locale alStack_118 [8];
  locale alStack_110 [8];
  locale alStack_108 [8];
  locale alStack_100 [8];
  locale alStack_f8 [8];
  locale alStack_f0 [8];
  string asStack_e8 [12];
  string local_dc;
  undefined1 auStack_db [7];
  undefined1 *local_d4;
  string local_d0 [4];
  uint local_cc;
  string local_c4 [4];
  uint local_c0;
  undefined **local_b8 [8];
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  pcVar2 = (char *)(**(code **)(*game + 0x7c))();
  std::operator+(asStack_e8,pcVar2);
  piVar3 = (int *)(**(code **)(*ref2::io::fileManager + 0xc))
                            (ref2::io::fileManager,asStack_e8,0,2,0);
  std::string::~string(asStack_e8);
  if (piVar3 == (int *)0x0) {
    uVar9 = 0;
  }
  else {
    local_7c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_b8,(streambuf *)&PTR_PTR_00966ab4);
    local_b8[2] = (undefined **)0x0;
    local_b8[0] = &PTR__ostringstream_00966a6c;
    local_7c[0] = &PTR__ostringstream_00966a80;
    local_b8[1] = &PTR__streambuf_00966b08;
    local_b8[3] = (undefined **)0x0;
    local_b8[4] = (undefined **)0x0;
    local_b8[5] = (undefined **)0x0;
    local_b8[6] = (undefined **)0x0;
    local_b8[7] = (undefined **)0x0;
    std::locale::locale(alStack_98);
    local_8c = 0;
    local_b8[1] = &PTR__stringbuf_00966ac8;
    local_90 = 0x10;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    iVar4 = (**(code **)(*ref2::io::networkManager + 0x6c))();
    poVar5 = std::operator<<((ostream *)local_b8,"Rem");
    std::ios_base::getloc();
    local_150 = (uint)local_150._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_128,local_150);
    cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_128);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"Rem PreCache Objects");
    std::ios_base::getloc();
    local_14c = (uint)local_14c._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_120,local_14c);
    cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_120);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"Rem");
    std::ios_base::getloc();
    local_148 = (uint)local_148._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_118,local_148);
    cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_118);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
    std::ostream::flush(poVar5);
    std::ios_base::getloc();
    local_144 = (uint)local_144._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_110,local_144);
    cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_110);
    poVar5 = (ostream *)std::ostream::put((ostream *)local_b8,cVar8);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"Object.active __BF_NONE__");
    std::ios_base::getloc();
    local_140 = (uint)local_140._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_108,local_140);
    cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_108);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
    std::ostream::flush(poVar5);
    local_12c = *(__tree_node_base **)(iVar4 + 8);
    while (local_12c != (__tree_node_base *)(iVar4 + 4)) {
      piVar7 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                (ref2::world::objectTemplateManager,*(undefined4 *)(local_12c + 0xc)
                                );
      uVar1 = (**(code **)(*piVar7 + 0x14))();
      poVar5 = std::operator<<((ostream *)local_b8,"Object.create ");
      poVar5 = std::operator<<(poVar5,uVar1);
      std::ios_base::getloc();
      local_13c = local_13c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_100,local_13c);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_100);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
      poVar5 = std::operator<<((ostream *)local_b8,"Object.delete");
      std::ios_base::getloc();
      local_138 = local_138 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_f8,local_138);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_f8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_12c);
    }
    poVar5 = std::operator<<((ostream *)local_b8,"Object.active __BF_NONE__");
    std::ios_base::getloc();
    local_134 = (uint)local_134._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_f0,local_134);
    cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_f0);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
    std::ostream::flush(poVar5);
    std::ostringstream::str();
    std::ostringstream::str();
    std::ostringstream::str();
    if (((ulonglong)(byte)local_c4[0] << 0x20) >> 0x27 == 0) {
      local_c0 = (byte)local_c4[0] & 0x7f;
    }
    if (((ulonglong)(byte)local_d0[0] << 0x20) >> 0x27 == 0) {
      uVar9 = (ulonglong)(byte)local_d0[0] & 0x7f;
    }
    else {
      uVar9 = (ulonglong)local_cc;
    }
    if (((ulonglong)(byte)local_dc << 0x20) >> 0x27 == 0) {
      local_d4 = auStack_db;
    }
    iVar4 = (**(code **)(*piVar3 + 0x10))(piVar3,local_d4,uVar9);
    uVar9 = (ulonglong)(LZCOUNT(local_c0 - iVar4) << 0x20) >> 0x25;
    std::string::~string(local_c4);
    std::string::~string(local_d0);
    std::string::~string(&local_dc);
    local_b8[0] = &PTR__ostringstream_00966a6c;
    local_7c[0] = &PTR__ostringstream_00966a80;
    local_b8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_88);
    local_b8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_98);
    local_b8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_7c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_7c);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return uVar9;
}


