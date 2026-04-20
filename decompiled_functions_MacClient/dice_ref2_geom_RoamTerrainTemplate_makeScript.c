/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::makeScript
 * Entry: 002c6bac
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::geom::RoamTerrainTemplate::makeScript(RoamTerrainTemplate *this,IStream *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  char cVar6;
  int iVar5;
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
  uVar2 = (**(code **)(*(int *)this + 0x14))((longlong)(int)this);
  poVar3 = std::operator<<((ostream *)local_b8,"GeometryTemplate.create RoamTerrain ");
  poVar3 = std::operator<<(poVar3,uVar2);
  std::ios_base::getloc();
  local_f0 = (uint)local_f0._1_3_;
  pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e0,local_f0);
  cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
  std::locale::~locale(alStack_e0);
  poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
  std::ostream::flush(poVar3);
  poVar3 = std::operator<<((ostream *)local_b8,"GeometryTemplate.fileName ");
  poVar3 = std::operator<<(poVar3,(longlong)(int)this + 0x68);
  std::ios_base::getloc();
  local_ec = (uint)local_ec._1_3_;
  pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d8,local_ec);
  cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
  std::locale::~locale(alStack_d8);
  poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
  std::ostream::flush(poVar3);
  poVar3 = std::operator<<((ostream *)local_b8,"GeometryTemplate.targetTriCount ");
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(int *)(this + 0x88));
  std::ios_base::getloc();
  local_e8 = (uint)local_e8._1_3_;
  pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d0,local_e8);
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
  return (ulonglong)(LZCOUNT(uVar1 - iVar5) << 0x20) >> 0x25;
}


