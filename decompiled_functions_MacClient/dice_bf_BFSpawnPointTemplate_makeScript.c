/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointTemplate::makeScript
 * Entry: 003c8878
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::bf::BFSpawnPointTemplate::makeScript(BFSpawnPointTemplate *this,IStream *param_1)

{
  uint uVar1;
  char cVar7;
  ulonglong uVar2;
  ostream *poVar3;
  ostream *poVar4;
  ctype *pcVar5;
  int iVar6;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  locale alStack_110 [8];
  locale alStack_108 [8];
  locale alStack_100 [8];
  locale alStack_f8 [8];
  locale alStack_f0 [8];
  locale alStack_e8 [8];
  locale alStack_e0 [8];
  locale alStack_d8 [8];
  string local_d0;
  undefined1 auStack_cf [3];
  uint local_cc;
  undefined1 *local_c8;
  undefined **local_c0 [8];
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  local_84[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_c0,(streambuf *)&PTR_PTR_00966ab4);
  local_c0[2] = (undefined **)0x0;
  local_c0[0] = &PTR__ostringstream_00966a6c;
  local_84[0] = &PTR__ostringstream_00966a80;
  local_c0[1] = &PTR__streambuf_00966b08;
  local_c0[3] = (undefined **)0x0;
  local_c0[4] = (undefined **)0x0;
  local_c0[5] = (undefined **)0x0;
  local_c0[6] = (undefined **)0x0;
  local_c0[7] = (undefined **)0x0;
  std::locale::locale(alStack_a0);
  local_94 = 0;
  local_c0[1] = &PTR__stringbuf_00966ac8;
  local_98 = 0x10;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  cVar7 = ref2::world::SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  if (cVar7 == '\0') {
    local_c0[0] = &PTR__ostringstream_00966a6c;
    local_84[0] = &PTR__ostringstream_00966a80;
    local_c0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_90);
    local_c0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_a0);
    local_c0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_84[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_84);
    uVar2 = 0;
  }
  else {
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setSpawnRotation ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x17c));
    std::operator<<(poVar4,'/');
    poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x180));
    std::operator<<(poVar4,'/');
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x184));
    std::ios_base::getloc();
    local_130 = (uint)local_130._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_110,local_130);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_110);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setSpawnPositionOffset ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x188));
    std::operator<<(poVar4,'/');
    poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x18c));
    std::operator<<(poVar4,'/');
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 400));
    std::ios_base::getloc();
    local_12c = (uint)local_12c._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_108,local_12c);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_108);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setSpawnPreventionDelay ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x194));
    std::ios_base::getloc();
    local_128 = (uint)local_128._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_100,local_128);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_100);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setSpawnId ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(uint *)(this + 0x198));
    std::ios_base::getloc();
    local_124 = (uint)local_124._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f8,local_124);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_f8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setGroup ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(int *)(this + 0x19c));
    std::ios_base::getloc();
    local_120 = (uint)local_120._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f0,local_120);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_f0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setEnterOnSpawn ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,this[0x1a1]);
    std::ios_base::getloc();
    local_11c = (uint)local_11c._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e8,local_11c);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_e8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setAIEnterOnSpawn ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,this[0x1a2]);
    std::ios_base::getloc();
    local_118 = (uint)local_118._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e0,local_118);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_e0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setSpawnAsParaTroper ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,this[0x1a3]);
    std::ios_base::getloc();
    local_114 = (uint)local_114._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_d8,local_114);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_d8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    std::ostringstream::str();
    uVar1 = local_cc;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_d0 >> 7)) << 0x20) >> 0x25 != 0) {
      local_cc = (byte)local_d0 & 0x7f;
      local_c8 = auStack_cf;
      uVar1 = (byte)local_d0 & 0x7f;
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c8,local_cc);
    uVar2 = (ulonglong)(LZCOUNT(uVar1 - iVar6) << 0x20) >> 0x25;
    std::string::~string(&local_d0);
    local_c0[0] = &PTR__ostringstream_00966a6c;
    local_84[0] = &PTR__ostringstream_00966a80;
    local_c0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_90);
    local_c0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_a0);
    local_c0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_84[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_84);
  }
  return uVar2;
}


