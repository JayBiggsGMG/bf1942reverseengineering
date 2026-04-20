/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointTemplate::makeScript
 * Entry: 000e3768
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointTemplate::makeScript(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::world::ControlPointTemplate::makeScript(ControlPointTemplate *this,IStream *param_1)

{
  int iVar1;
  ControlPointTemplate *pCVar2;
  ulonglong uVar3;
  char cVar7;
  undefined8 uVar4;
  ostream *poVar5;
  ctype *pcVar6;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  ControlPointTemplate *local_150 [2];
  locale alStack_148 [8];
  locale alStack_140 [8];
  locale alStack_138 [8];
  locale alStack_130 [8];
  locale alStack_128 [8];
  locale alStack_120 [8];
  locale alStack_118 [8];
  locale alStack_110 [8];
  locale alStack_108 [8];
  locale alStack_100 [8];
  locale alStack_f8 [8];
  locale alStack_f0 [8];
  locale alStack_e8 [8];
  locale alStack_e0 [8];
  locale alStack_d8 [8];
  locale alStack_d0 [8];
  string local_c8;
  undefined1 auStack_c7 [3];
  uint local_c4;
  undefined1 *local_c0;
  undefined **local_b8 [8];
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  cVar7 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
  if (cVar7 == '\0') {
    uVar4 = 0;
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
    if (((ulonglong)(byte)this[8] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[8] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0xc);
    }
    if (uVar3 != 0) {
      poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setName ");
      poVar5 = std::operator<<(poVar5,this + 8);
      std::ios_base::getloc();
      local_190 = local_190 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_148,local_190);
      cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_148);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
      std::ostream::flush(poVar5);
    }
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.radius ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x22c));
    std::ios_base::getloc();
    local_18c = (uint)local_18c._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_140,local_18c);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_140);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.team ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)(this + 0x230));
    std::ios_base::getloc();
    local_188 = (uint)local_188._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_138,local_188);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_138);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.spawnGroupId ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)(this + 0x260));
    std::ios_base::getloc();
    local_184 = (uint)local_184._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_130,local_184);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_130);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    iVar1 = *(int *)(this + 0x264);
    if (iVar1 != -1) {
      poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.secondSpawnGroupId ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar1);
      std::ios_base::getloc();
      local_180 = local_180 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_128,local_180);
      cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_128);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
      std::ostream::flush(poVar5);
    }
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.objectSpawnerId ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)(this + 0x268));
    std::ios_base::getloc();
    local_17c = (uint)local_17c._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_120,local_17c);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_120);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.areaValueTeam1 ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(uint *)(this + 0x270));
    std::ios_base::getloc();
    local_178 = (uint)local_178._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_118,local_178);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_118);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.areaValueTeam2 ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(uint *)(this + 0x274));
    std::ios_base::getloc();
    local_174 = (uint)local_174._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_110,local_174);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_110);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.timeToGetControl ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x24c));
    std::ios_base::getloc();
    local_170 = (uint)local_170._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_108,local_170);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_108);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.timeToLoseControl ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x250));
    std::ios_base::getloc();
    local_16c = (uint)local_16c._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_100,local_16c);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_100);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.disableIfEnemyInsideRadius ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,this[0x254]);
    std::ios_base::getloc();
    local_168 = (uint)local_168._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_f8,local_168);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_f8);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.disableWhenLosingControl ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,this[0x255]);
    std::ios_base::getloc();
    local_164 = (uint)local_164._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_f0,local_164);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_f0);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.loseControlWhenEnemyClose ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,this[0x256]);
    std::ios_base::getloc();
    local_160 = (uint)local_160._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_e8,local_160);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_e8);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.loseControlWhenNotClose ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,this[599]);
    std::ios_base::getloc();
    local_15c = (uint)local_15c._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_e0,local_15c);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_e0);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.minNrToTakeControl ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(uint *)(this + 0x25c));
    std::ios_base::getloc();
    local_158 = (uint)local_158._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_d8,local_158);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_d8);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
    local_150[0] = *(ControlPointTemplate **)(this + 0x248);
    while (pCVar2 = local_150[0], local_150[0] != this + 0x244) {
      poVar5 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setTeamGeometry ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)(pCVar2 + 0xc));
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = std::operator<<(poVar5,pCVar2 + 0x10);
      std::ios_base::getloc();
      local_154 = local_154 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_d0,local_154);
      cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_d0);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
      std::ostream::flush(poVar5);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_150);
    }
    std::ostringstream::str();
    if ((ulonglong)(LZCOUNT((uint)((byte)local_c8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_c4 = (byte)local_c8 & 0x7f;
      local_c0 = auStack_c7;
    }
    (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c0,local_c4);
    std::string::~string(&local_c8);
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
    uVar4 = 1;
  }
  return uVar4;
}


