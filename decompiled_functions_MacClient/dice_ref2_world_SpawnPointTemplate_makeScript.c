/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointTemplate::makeScript
 * Entry: 0019cfbc
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::SpawnPointTemplate::makeScript(SpawnPointTemplate *this,IStream *param_1)

{
  uint uVar1;
  char cVar7;
  ulonglong uVar2;
  ostream *poVar3;
  ostream *poVar4;
  ctype *pcVar5;
  int iVar6;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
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
  cVar7 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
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
    local_100 = (uint)local_100._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f0,local_100);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_f0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setSpawnPositionOffset ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x188));
    std::operator<<(poVar4,'/');
    poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x18c));
    std::operator<<(poVar4,'/');
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 400));
    std::ios_base::getloc();
    local_fc = (uint)local_fc._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e8,local_fc);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_e8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setSpawnPreventionDelay ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x194));
    std::ios_base::getloc();
    local_f8 = (uint)local_f8._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e0,local_f8);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_e0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_c0,"ObjectTemplate.setSpawnId ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(uint *)(this + 0x198));
    std::ios_base::getloc();
    local_f4 = (uint)local_f4._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_d8,local_f4);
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


