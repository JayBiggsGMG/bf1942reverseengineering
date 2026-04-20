/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::makeScript
 * Entry: 000f1b7c
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::HandFireArmsTemplate::makeScript(HandFireArmsTemplate *this,IStream *param_1)

{
  uint uVar1;
  char cVar6;
  ulonglong uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  int iVar5;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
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
  
  cVar6 = FireArmsTemplate::makeScript((FireArmsTemplate *)this,param_1);
  if (cVar6 == '\0') {
    uVar2 = 0;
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
    iVar5 = *(int *)(this + 0x404);
    if (iVar5 != -1) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.itemType ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar5);
      std::ios_base::getloc();
      local_110 = local_110 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f8,local_110);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    iVar5 = *(int *)(this + 0x400);
    if (iVar5 != -1) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.itemIndex ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar5);
      std::ios_base::getloc();
      local_10c = local_10c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f0,local_10c);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setTurnDev ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x418));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x40c));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x410));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x414));
    std::ios_base::getloc();
    local_108 = (uint)local_108._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_108);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_e8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setSpeedDev ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x428));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x41c));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x420));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x424));
    std::ios_base::getloc();
    local_104 = (uint)local_104._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e0,local_104);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_e0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setMiscDev ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x434));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x42c));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x430));
    std::ios_base::getloc();
    local_100 = (uint)local_100._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d8,local_100);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_d8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setDevMod ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x438));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x43c));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x440));
    std::ios_base::getloc();
    local_fc = (uint)local_fc._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d0,local_fc);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_d0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    std::ostringstream::str();
    uVar1 = local_c4;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_c8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_c4 = (byte)local_c8 & 0x7f;
      local_c0 = auStack_c7;
      uVar1 = (byte)local_c8 & 0x7f;
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c0,local_c4);
    uVar2 = (ulonglong)(LZCOUNT(uVar1 - iVar5) << 0x20) >> 0x25;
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
  }
  return uVar2;
}


