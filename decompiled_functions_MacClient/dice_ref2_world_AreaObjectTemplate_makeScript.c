/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObjectTemplate::makeScript
 * Entry: 000cb20c
 * Naming: semantic
 */


/* dice::ref2::world::AreaObjectTemplate::makeScript(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::world::AreaObjectTemplate::makeScript(AreaObjectTemplate *this,IStream *param_1)

{
  int iVar1;
  char cVar6;
  undefined8 uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  ostream *poVar5;
  uint uVar7;
  int iVar8;
  uint local_e0;
  uint local_dc;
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
  
  cVar6 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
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
    local_90 = 0x10;
    local_b8[1] = &PTR__stringbuf_00966ac8;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.triggerRadius ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x19c));
    std::ios_base::getloc();
    local_e0 = (uint)local_e0._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d8,local_e0);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_d8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    iVar8 = 0;
    for (uVar7 = 0; uVar7 < *(uint *)(this + 0x194); uVar7 = uVar7 + 1) {
      iVar1 = *(int *)(this + 400);
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.addLinePoint ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(iVar1 + iVar8));
      std::operator<<(poVar5,'/');
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,((float *)(iVar1 + iVar8))[1]);
      std::ios_base::getloc();
      local_dc = local_dc & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d0,local_dc);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_d0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
      iVar8 = iVar8 + 8;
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
    uVar2 = 1;
  }
  return uVar2;
}


