/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeomTemplate::makeScript
 * Entry: 003219a8
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeomTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::geom::SimpleGeomTemplate::makeScript(SimpleGeomTemplate *this,IStream *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  char cVar7;
  ostream *poVar5;
  int iVar6;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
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
  uVar2 = (**(code **)(*(int *)this + 0x14))((longlong)(int)this);
  poVar3 = std::operator<<((ostream *)local_c0,"GeometryTemplate.create SimpleGeom ");
  poVar3 = std::operator<<(poVar3,uVar2);
  std::ios_base::getloc();
  local_110 = (uint)local_110._1_3_;
  pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f8,local_110);
  cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
  std::locale::~locale(alStack_f8);
  poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
  std::ostream::flush(poVar3);
  poVar3 = std::operator<<((ostream *)local_c0,"GeometryTemplate.type ");
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(int *)(this + 0x2c));
  std::ios_base::getloc();
  local_10c = (uint)local_10c._1_3_;
  pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f0,local_10c);
  cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
  std::locale::~locale(alStack_f0);
  poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
  std::ostream::flush(poVar3);
  poVar3 = std::operator<<((ostream *)local_c0,"GeometryTemplate.shader ");
  poVar3 = std::operator<<(poVar3,(longlong)(int)this + 0x48);
  std::ios_base::getloc();
  local_108 = (uint)local_108._1_3_;
  pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_108);
  cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
  std::locale::~locale(alStack_e8);
  poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
  std::ostream::flush(poVar3);
  poVar3 = std::operator<<((ostream *)local_c0,"GeometryTemplate.color ");
  poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x3c));
  std::operator<<(poVar5,'/');
  poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x40));
  std::operator<<(poVar5,'/');
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x44));
  std::ios_base::getloc();
  local_104 = (uint)local_104._1_3_;
  pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e0,local_104);
  cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
  std::locale::~locale(alStack_e0);
  poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
  std::ostream::flush(poVar3);
  poVar3 = std::operator<<((ostream *)local_c0,"GeometryTemplate.scale ");
  poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x30));
  std::operator<<(poVar5,'/');
  poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x34));
  std::operator<<(poVar5,'/');
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x38));
  std::ios_base::getloc();
  local_100 = (uint)local_100._1_3_;
  pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d8,local_100);
  cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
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
  return (ulonglong)(LZCOUNT(uVar1 - iVar6) << 0x20) >> 0x25;
}


