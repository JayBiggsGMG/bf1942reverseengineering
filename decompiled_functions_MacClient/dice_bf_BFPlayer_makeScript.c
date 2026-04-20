/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::makeScript
 * Entry: 00548010
 * Naming: semantic
 */


/* dice::bf::BFPlayer::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall dice::bf::BFPlayer::makeScript(BFPlayer *this,IStream *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ostream *poVar4;
  ctype *pcVar5;
  char cVar7;
  undefined1 uVar8;
  int iVar6;
  uint local_f0;
  uint local_ec;
  uint local_e8;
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
  uVar2 = (**(code **)(*(int *)this + 0x1c))(this);
  uVar3 = (**(code **)(*(int *)this + 0xc))(this);
  uVar3 = (**(code **)(*ref2::world::playerManager + 0x40))(ref2::world::playerManager,uVar3);
  poVar4 = std::operator<<((ostream *)local_b8,"BFPlayer.create ");
  poVar4 = std::operator<<(poVar4,uVar3);
  poVar4 = std::operator<<(poVar4," ");
  poVar4 = std::operator<<(poVar4,uVar2);
  std::ios_base::getloc();
  local_f0 = (uint)local_f0._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e0,local_f0);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_e0);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  cVar7 = (**(code **)(*(int *)this + 0x24))(this,&ref2::world::PFIsAi);
  if (cVar7 != '\0') {
    uVar8 = (**(code **)(*(int *)this + 0x24))(this,&ref2::world::PFIsAi);
    poVar4 = std::operator<<((ostream *)local_b8,"BFPlayer.isAi ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar8);
    std::ios_base::getloc();
    local_ec = local_ec & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_d8,local_ec);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_d8);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
    std::ostream::flush(poVar4);
  }
  cVar7 = (**(code **)(*(int *)this + 0x24))(this,&ref2::world::PFIsNetwork);
  if (cVar7 != '\0') {
    uVar8 = (**(code **)(*(int *)this + 0x24))(this,&ref2::world::PFIsNetwork);
    poVar4 = std::operator<<((ostream *)local_b8,"BFPlayer.isNetwork ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar8);
    std::ios_base::getloc();
    local_e8 = local_e8 & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_d0,local_e8);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_d0);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
    std::ostream::flush(poVar4);
  }
  std::ostringstream::str();
  uVar1 = local_c4;
  if ((ulonglong)(LZCOUNT((uint)((byte)local_c8 >> 7)) << 0x20) >> 0x25 != 0) {
    local_c4 = (byte)local_c8 & 0x7f;
    local_c0 = auStack_c7;
    uVar1 = (byte)local_c8 & 0x7f;
  }
  iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c0,local_c4);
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
  return (ulonglong)(LZCOUNT(uVar1 - iVar6) << 0x20) >> 0x25;
}


