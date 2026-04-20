/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::makeScript
 * Entry: 003228f4
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall dice::ref2::geom::SimpleGeom::makeScript(SimpleGeom *this,IStream *param_1)

{
  bool bVar1;
  uint uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  char cVar7;
  ostream *poVar5;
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
  if ((*(int *)(this + 0x3c) == 0) ||
     (*(int *)(*(int *)(this + 0x3c) + 0x2c) != *(int *)(this + 0x10))) {
    poVar3 = std::operator<<((ostream *)local_c0,"Object.geometry.type ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(int *)(this + 0x10));
    std::ios_base::getloc();
    local_100 = local_100 & 0xffffff;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f0,local_100);
    cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_f0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
  }
  iVar6 = *(int *)(this + 0x3c);
  if (iVar6 == 0) {
LAB_00322a9c:
    poVar3 = std::operator<<((ostream *)local_c0,"Object.geometry.scale ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x14));
    std::operator<<(poVar5,'/');
    poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x18));
    std::operator<<(poVar5,'/');
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x1c));
    std::ios_base::getloc();
    local_fc = local_fc & 0xffffff;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_fc);
    cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_e8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
  }
  else {
    bVar1 = false;
    if (((*(float *)(iVar6 + 0x30) == *(float *)(this + 0x14)) &&
        (*(float *)(iVar6 + 0x34) == *(float *)(this + 0x18))) &&
       (*(float *)(iVar6 + 0x38) == *(float *)(this + 0x1c))) {
      bVar1 = true;
    }
    if (!bVar1) goto LAB_00322a9c;
  }
  iVar6 = *(int *)(this + 0x3c);
  if (iVar6 != 0) {
    bVar1 = false;
    if (((*(float *)(iVar6 + 0x3c) == *(float *)(this + 0x20)) &&
        (*(float *)(iVar6 + 0x40) == *(float *)(this + 0x24))) &&
       (*(float *)(iVar6 + 0x44) == *(float *)(this + 0x28))) {
      bVar1 = true;
    }
    if (bVar1) goto LAB_00322c28;
  }
  poVar3 = std::operator<<((ostream *)local_c0,"Object.geometry.color ");
  poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x20));
  std::operator<<(poVar5,'/');
  poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x24));
  std::operator<<(poVar5,'/');
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x28));
  std::ios_base::getloc();
  local_f8 = local_f8 & 0xffffff;
  pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e0,local_f8);
  cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
  std::locale::~locale(alStack_e0);
  poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
  std::ostream::flush(poVar3);
LAB_00322c28:
  if (((ulonglong)*(uint *)(this + 0x3c) == 0) ||
     (cVar7 = std::operator==((ulonglong)*(uint *)(this + 0x3c) + 0x48,(longlong)(int)this + 0x2c),
     cVar7 == '\0')) {
    poVar3 = std::operator<<((ostream *)local_c0,"Object.geometry.shader");
    poVar3 = std::operator<<(poVar3,(longlong)(int)this + 0x2c);
    std::ios_base::getloc();
    local_f4 = local_f4 & 0xffffff;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d8,local_f4);
    cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_d8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
  }
  std::ostringstream::str();
  uVar2 = local_cc;
  if ((ulonglong)(LZCOUNT((uint)((byte)local_d0 >> 7)) << 0x20) >> 0x25 != 0) {
    local_cc = (byte)local_d0 & 0x7f;
    local_c8 = auStack_cf;
    uVar2 = (byte)local_d0 & 0x7f;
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
  return (ulonglong)(LZCOUNT(uVar2 - iVar6) << 0x20) >> 0x25;
}


