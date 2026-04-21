/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplate::makeScript
 * Entry: 0018d6e4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::ObjectTemplate::makeScript(ObjectTemplate *this,IStream *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ostream *poVar6;
  ctype *pcVar7;
  char cVar9;
  ulonglong uVar4;
  longlong lVar5;
  int iVar8;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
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
  uVar2 = (**(code **)(*(int *)this + 0x14))(this);
  uVar3 = (**(code **)(*(int *)this + 0xc))(this);
  uVar3 = (**(code **)(*objectTemplateManager + 0x14))(objectTemplateManager,uVar3);
  poVar6 = std::operator<<((ostream *)local_b8,"ObjectTemplate.create ");
  poVar6 = std::operator<<(poVar6,uVar3);
  poVar6 = std::operator<<(poVar6," ");
  poVar6 = std::operator<<(poVar6,uVar2);
  std::ios_base::getloc();
  local_120 = (uint)local_120._1_3_;
  pcVar7 = std::__use_facet<std::ctype<char>>(alStack_100,local_120);
  cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
  std::locale::~locale(alStack_100);
  poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
  std::ostream::flush(poVar6);
  if (((ulonglong)(byte)this[0x14] << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)(byte)this[0x14] & 0x7f;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(this + 0x18);
  }
  if (uVar4 != 0) {
    uVar2 = (**(code **)(*(int *)this + 0x54))(this);
    poVar6 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setNetworkableInfo ");
    poVar6 = std::operator<<(poVar6,uVar2);
    std::ios_base::getloc();
    local_11c = local_11c & 0xffffff;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_f8,local_11c);
    cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_f8);
    poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
    std::ostream::flush(poVar6);
  }
  uVar4 = (**(code **)(*(int *)this + 0x20))(this);
  if ((uVar4 & 1) != 0) {
    uVar4 = (**(code **)(*(int *)this + 0x20))(this);
    poVar6 = std::operator<<((ostream *)local_b8,"ObjectTemplate.saveInSeparateFile ");
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar4 & 1);
    std::ios_base::getloc();
    local_118 = local_118 & 0xffffff;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_f0,local_118);
    cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_f0);
    poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
    std::ostream::flush(poVar6);
  }
  uVar4 = (**(code **)(*(int *)this + 0x20))(this);
  if ((uVar4 & 2) != 0) {
    lVar5 = (**(code **)(*(int *)this + 0x20))(this);
    poVar6 = std::operator<<((ostream *)local_b8,"ObjectTemplate.createNotInGrid ");
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,(ulonglong)(lVar5 << 0x20) >> 0x21 & 1);
    std::ios_base::getloc();
    local_114 = local_114 & 0xffffff;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_e8,local_114);
    cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_e8);
    poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
    std::ostream::flush(poVar6);
  }
  uVar4 = (**(code **)(*(int *)this + 0x20))(this);
  if ((uVar4 & 4) != 0) {
    lVar5 = (**(code **)(*(int *)this + 0x20))(this);
    poVar6 = std::operator<<((ostream *)local_b8,"ObjectTemplate.createInvisible ");
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,(ulonglong)(lVar5 << 0x20) >> 0x22 & 1);
    std::ios_base::getloc();
    local_110 = local_110 & 0xffffff;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_e0,local_110);
    cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_e0);
    poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
    std::ostream::flush(poVar6);
  }
  uVar4 = (**(code **)(*(int *)this + 0x20))(this);
  if ((uVar4 & 8) != 0) {
    lVar5 = (**(code **)(*(int *)this + 0x20))(this);
    poVar6 = std::operator<<((ostream *)local_b8,"ObjectTemplate.createVisibleInEditor ");
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,(ulonglong)(lVar5 << 0x20) >> 0x23 & 1);
    std::ios_base::getloc();
    local_10c = local_10c & 0xffffff;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_d8,local_10c);
    cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_d8);
    poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
    std::ostream::flush(poVar6);
  }
  uVar4 = (**(code **)(*(int *)this + 0x20))(this);
  if ((uVar4 & 0x10) != 0) {
    lVar5 = (**(code **)(*(int *)this + 0x20))(this);
    poVar6 = std::operator<<((ostream *)local_b8,"ObjectTemplate.isNotSaveable ");
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,(ulonglong)(lVar5 << 0x20) >> 0x24 & 1);
    std::ios_base::getloc();
    local_108 = local_108 & 0xffffff;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_d0,local_108);
    cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_d0);
    poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
    std::ostream::flush(poVar6);
  }
  std::ostringstream::str();
  uVar1 = local_c4;
  if ((ulonglong)(LZCOUNT((uint)((byte)local_c8 >> 7)) << 0x20) >> 0x25 != 0) {
    local_c4 = (byte)local_c8 & 0x7f;
    local_c0 = auStack_c7;
    uVar1 = (byte)local_c8 & 0x7f;
  }
  iVar8 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c0,local_c4);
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
  return (ulonglong)(LZCOUNT(uVar1 - iVar8) << 0x20) >> 0x25;
}


