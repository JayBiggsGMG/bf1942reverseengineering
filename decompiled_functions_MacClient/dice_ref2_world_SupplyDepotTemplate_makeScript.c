/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepotTemplate::makeScript
 * Entry: 00161794
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepotTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::SupplyDepotTemplate::makeScript(SupplyDepotTemplate *this,IStream *param_1)

{
  SupplyDepotTemplate SVar1;
  char cVar6;
  ulonglong uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  int iVar5;
  longlong lVar7;
  ios_base *this_00;
  uint uVar8;
  longlong lVar9;
  double dVar10;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  locale alStack_120 [8];
  locale alStack_118 [8];
  locale alStack_110 [8];
  locale alStack_108 [8];
  locale alStack_100 [8];
  locale alStack_f8 [8];
  locale alStack_f0 [8];
  string local_e8 [4];
  uint local_e4;
  uint local_e0;
  undefined **local_d8 [8];
  locale alStack_b8 [8];
  undefined1 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined **local_9c;
  
  uVar2 = ZEXT48(&stack0x00000000);
  cVar6 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  if (cVar6 == '\0') {
    uVar2 = 0;
  }
  else {
    local_9c = &PTR__ios_00966b48;
    lVar7 = uVar2 - 0x9c;
    std::ostream::ostream((ostream *)local_d8,(streambuf *)&PTR_PTR_00966ab4);
    local_d8[2] = (undefined **)0x0;
    local_d8[0] = &PTR__ostringstream_00966a6c;
    local_9c = &PTR__ostringstream_00966a80;
    local_d8[1] = &PTR__streambuf_00966b08;
    local_d8[3] = (undefined **)0x0;
    local_d8[4] = (undefined **)0x0;
    local_d8[5] = (undefined **)0x0;
    local_d8[6] = (undefined **)0x0;
    local_d8[7] = (undefined **)0x0;
    std::locale::locale(alStack_b8);
    local_ac = 0;
    local_d8[1] = &PTR__stringbuf_00966ac8;
    local_b0 = 0x10;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    dVar10 = (double)*(float *)(this + 0x178);
    if (dVar10 != 2.0) {
      poVar3 = std::operator<<((ostream *)local_d8,"ObjectTemplate.radius ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar10);
      std::ios_base::getloc();
      local_140 = local_140 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(uVar2 - 0x120,local_140);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_120);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    iVar5 = *(int *)(this + 0x17c);
    if (iVar5 != 0) {
      poVar3 = std::operator<<((ostream *)local_d8,"ObjectTemplate.team ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar5);
      std::ios_base::getloc();
      local_13c = local_13c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(uVar2 - 0x118,local_13c);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_118);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    if (this[0x181] == (SupplyDepotTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_d8,"ObjectTemplate.workOnSoldiers ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,0);
      std::ios_base::getloc();
      local_138 = local_138 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(uVar2 - 0x110,local_138);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_110);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    SVar1 = this[0x180];
    if (SVar1 != (SupplyDepotTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_d8,"ObjectTemplate.workOnVehicles ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,SVar1);
      std::ios_base::getloc();
      local_134 = local_134 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(uVar2 - 0x108,local_134);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_108);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    iVar5 = 0;
    for (uVar8 = 0; uVar8 < *(uint *)(this + 0x188); uVar8 = uVar8 + 1) {
      poVar3 = std::operator<<((ostream *)local_d8,"ObjectTemplate.addAmmoType ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(int *)(*(int *)(this + 0x184) + iVar5));
      poVar3 = std::operator<<(poVar3," ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(*(int *)(this + 400) + iVar5));
      poVar3 = std::operator<<(poVar3," ");
      poVar3 = (ostream *)
               std::ostream::operator<<(poVar3,*(float *)(*(int *)(this + 0x1a8) + iVar5));
      poVar3 = std::operator<<(poVar3," ");
      poVar3 = (ostream *)
               std::ostream::operator<<(poVar3,*(float *)(*(int *)(this + 0x1c0) + iVar5));
      std::ios_base::getloc();
      local_130 = local_130 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(uVar2 - 0x100,local_130);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_100);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
      iVar5 = iVar5 + 4;
    }
    lVar9 = 0;
    iVar5 = 0;
    for (uVar8 = 0; this_00 = (ios_base *)lVar7, uVar8 < *(uint *)(this + 0x1e4); uVar8 = uVar8 + 1)
    {
      poVar3 = std::operator<<((ostream *)local_d8,"ObjectTemplate.addVehicleType ");
      poVar3 = std::operator<<(poVar3,(ulonglong)*(uint *)(this + 0x1e0) + lVar9);
      poVar3 = std::operator<<(poVar3," ");
      poVar3 = (ostream *)
               std::ostream::operator<<(poVar3,*(float *)(*(int *)(this + 0x1ec) + iVar5));
      poVar3 = std::operator<<(poVar3," ");
      poVar3 = (ostream *)
               std::ostream::operator<<(poVar3,*(float *)(*(int *)(this + 0x204) + iVar5));
      poVar3 = std::operator<<(poVar3," ");
      poVar3 = (ostream *)
               std::ostream::operator<<(poVar3,*(float *)(*(int *)(this + 0x21c) + iVar5));
      std::ios_base::getloc();
      local_12c = local_12c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(uVar2 - 0xf8,local_12c);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
      lVar9 = lVar9 + 0xc;
      iVar5 = iVar5 + 4;
    }
    poVar3 = std::operator<<((ostream *)local_d8,"ObjectTemplate.setHealth ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x1d4));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x1cc));
    poVar3 = std::operator<<(poVar3," ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x1dc));
    std::ios_base::getloc();
    local_128 = (uint)local_128._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(uVar2 - 0xf0,local_128);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_f0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    std::ostringstream::str();
    if ((ulonglong)(LZCOUNT((uint)((byte)local_e8[0] >> 7)) << 0x20) >> 0x25 == 0) {
      uVar2 = (ulonglong)local_e0;
      uVar8 = local_e4;
    }
    else {
      local_e4 = (byte)local_e8[0] & 0x7f;
      uVar2 = uVar2 - 0xe7;
      uVar8 = (byte)local_e8[0] & 0x7f;
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar2,local_e4);
    uVar2 = (ulonglong)(LZCOUNT(uVar8 - iVar5) << 0x20) >> 0x25;
    std::string::~string(local_e8);
    local_d8[0] = &PTR__ostringstream_00966a6c;
    local_9c = &PTR__ostringstream_00966a80;
    local_d8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a8);
    local_d8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b8);
    local_d8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_9c = &PTR__ios_00966b48;
    std::ios_base::~ios_base(this_00);
  }
  return uVar2;
}


