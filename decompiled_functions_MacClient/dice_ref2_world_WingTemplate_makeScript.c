/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WingTemplate::makeScript
 * Entry: 00057b60
 * Naming: semantic
 */


/* dice::ref2::world::WingTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::WingTemplate::makeScript(WingTemplate *this,IStream *param_1)

{
  uint uVar1;
  char cVar7;
  ulonglong uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  ostream *poVar5;
  int iVar6;
  double dVar8;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  locale alStack_108 [8];
  locale alStack_100 [8];
  locale alStack_f8 [8];
  locale alStack_f0 [8];
  locale alStack_e8 [8];
  locale alStack_e0 [8];
  string local_d8;
  undefined1 auStack_d7 [3];
  uint local_d4;
  undefined1 *local_d0;
  undefined **local_c8 [8];
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  cVar7 = RotationalBundleTemplate::makeScript((RotationalBundleTemplate *)this,param_1);
  if (cVar7 == '\0') {
    uVar2 = 0;
  }
  else {
    local_8c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_c8,(streambuf *)&PTR_PTR_00966ab4);
    local_c8[2] = (undefined **)0x0;
    local_c8[0] = &PTR__ostringstream_00966a6c;
    local_8c[0] = &PTR__ostringstream_00966a80;
    local_c8[1] = &PTR__streambuf_00966b08;
    local_c8[3] = (undefined **)0x0;
    local_c8[4] = (undefined **)0x0;
    local_c8[5] = (undefined **)0x0;
    local_c8[6] = (undefined **)0x0;
    local_c8[7] = (undefined **)0x0;
    std::locale::locale(alStack_a8);
    local_9c = 0;
    local_c8[1] = &PTR__stringbuf_00966ac8;
    local_a0 = 0x10;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    dVar8 = (double)*(float *)(this + 0x1f8);
    if (dVar8 != 0.0) {
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setPitchOffset ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar8);
      std::ios_base::getloc();
      local_120 = local_120 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_108,local_120);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_108);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setPositionOffset ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x1fc));
    std::operator<<(poVar5,'/');
    poVar5 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x200));
    std::operator<<(poVar5,'/');
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x204));
    std::ios_base::getloc();
    local_11c = (uint)local_11c._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_100,local_11c);
    cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_100);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    dVar8 = (double)*(float *)(this + 0x1f0);
    if ((dVar8 < 1.0) || (1.0 < dVar8)) {
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setWingLift ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar8);
      std::ios_base::getloc();
      local_118 = local_118 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f8,local_118);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    dVar8 = (double)*(float *)(this + 500);
    if ((dVar8 < 0.10000000149011612) || (0.10000000149011612 < dVar8)) {
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setFlapLift ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar8);
      std::ios_base::getloc();
      local_114 = local_114 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f0,local_114);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    if (this[0x208] != (WingTemplate)0x0) {
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setRegulateToLift ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x20c));
      std::ios_base::getloc();
      local_110 = local_110 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_110);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_e8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setWingToRegulatorRatio ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x210));
      std::ios_base::getloc();
      local_10c = local_10c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e0,local_10c);
      cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_e0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    std::ostringstream::str();
    uVar1 = local_d4;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_d8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_d4 = (byte)local_d8 & 0x7f;
      local_d0 = auStack_d7;
      uVar1 = (byte)local_d8 & 0x7f;
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d0,local_d4);
    uVar2 = (ulonglong)(LZCOUNT(uVar1 - iVar6) << 0x20) >> 0x25;
    std::string::~string(&local_d8);
    local_c8[0] = &PTR__ostringstream_00966a6c;
    local_8c[0] = &PTR__ostringstream_00966a80;
    local_c8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_98);
    local_c8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_a8);
    local_c8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_8c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_8c);
  }
  return uVar2;
}


