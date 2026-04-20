/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::makeScript
 * Entry: 000552b4
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::EngineTemplate::makeScript(EngineTemplate *this,IStream *param_1)

{
  uint uVar1;
  char cVar6;
  ulonglong uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  int iVar5;
  double dVar7;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  locale alStack_148 [8];
  locale alStack_140 [8];
  locale alStack_138 [8];
  locale alStack_130 [8];
  locale alStack_128 [8];
  locale alStack_120 [8];
  locale alStack_118 [8];
  locale alStack_110 [8];
  locale alStack_108 [8];
  locale alStack_100 [8];
  locale alStack_f8 [8];
  locale alStack_f0 [8];
  locale alStack_e8 [8];
  string local_e0;
  undefined1 auStack_df [3];
  uint local_dc;
  undefined1 *local_d8;
  undefined **local_d0 [8];
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [37];
  
  local_94[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_d0,(streambuf *)&PTR_PTR_00966ab4);
  local_d0[2] = (undefined **)0x0;
  local_d0[0] = &PTR__ostringstream_00966a6c;
  local_94[0] = &PTR__ostringstream_00966a80;
  local_d0[1] = &PTR__streambuf_00966b08;
  local_d0[3] = (undefined **)0x0;
  local_d0[4] = (undefined **)0x0;
  local_d0[5] = (undefined **)0x0;
  local_d0[6] = (undefined **)0x0;
  local_d0[7] = (undefined **)0x0;
  std::locale::locale(alStack_b0);
  local_a4 = 0;
  local_d0[1] = &PTR__stringbuf_00966ac8;
  local_a8 = 0x10;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  cVar6 = RotationalBundleTemplate::makeScript((RotationalBundleTemplate *)this,param_1);
  if (cVar6 == '\0') {
    local_d0[0] = &PTR__ostringstream_00966a6c;
    local_94[0] = &PTR__ostringstream_00966a80;
    local_d0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a0);
    local_d0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b0);
    local_d0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_94[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_94);
    uVar2 = 0;
  }
  else {
    poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setEngineType ");
    poVar3 = (ostream *)world::operator<<(poVar3,*(undefined4 *)(this + 0x564));
    std::ios_base::getloc();
    local_180 = (uint)local_180._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_148,local_180);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_148);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setTorque ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x3a8));
    std::ios_base::getloc();
    local_17c = (uint)local_17c._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_140,local_17c);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_140);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setDifferential ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x3a4));
    std::ios_base::getloc();
    local_178 = (uint)local_178._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_138,local_178);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_138);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    iVar5 = *(int *)(this + 0x3a0);
    if (iVar5 != 1) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setNumberOfGears ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar5);
      std::ios_base::getloc();
      local_174 = local_174 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_130,local_174);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_130);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x3ac);
    if (dVar7 != 0.30000001192092896) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setGearUp ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_170 = local_170 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_128,local_170);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_128);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x3b0);
    if (dVar7 != 0.699999988079071) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setGearDown ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_16c = local_16c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_120,local_16c);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_120);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x3b4);
    if (dVar7 != 1.0) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setGearChangeTime ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_168 = local_168 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_118,local_168);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_118);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x560);
    if (dVar7 != 100.0) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setNoPropellerEffectAtSpeed ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_164 = local_164 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_110,local_164);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_110);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x568);
    if (dVar7 != -1.0) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.HeatIncrement ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_160 = local_160 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_108,local_160);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_108);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
      dVar7 = (double)*(float *)(this + 0x56c);
      if (dVar7 != 0.0) {
        poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.CoolingFactor ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
        std::ios_base::getloc();
        local_15c = local_15c & 0xffffff;
        pcVar4 = std::__use_facet<std::ctype<char>>(alStack_100,local_15c);
        cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
        std::locale::~locale(alStack_100);
        poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
        std::ostream::flush(poVar3);
      }
      if (*(int *)(this + 0x570) != 4) {
        if (*(int *)(this + 0x570) == 5) {
          poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setHeatBarType G");
          std::ios_base::getloc();
          local_158 = local_158 & 0xffffff;
          pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f8,local_158);
          cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
          std::locale::~locale(alStack_f8);
          poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
          std::ostream::flush(poVar3);
        }
        else {
          poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setHeatBarType B");
          std::ios_base::getloc();
          local_154 = local_154 & 0xffffff;
          pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f0,local_154);
          cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
          std::locale::~locale(alStack_f0);
          poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
          std::ostream::flush(poVar3);
        }
      }
      if (this[0x574] == (EngineTemplate)0x0) {
        poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.InverseHeatBar 1");
        std::ios_base::getloc();
        local_150 = local_150 & 0xffffff;
        pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_150);
        cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
        std::locale::~locale(alStack_e8);
        poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
        std::ostream::flush(poVar3);
      }
    }
    std::ostringstream::str();
    uVar1 = local_dc;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_e0 >> 7)) << 0x20) >> 0x25 != 0) {
      local_dc = (byte)local_e0 & 0x7f;
      local_d8 = auStack_df;
      uVar1 = (byte)local_e0 & 0x7f;
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d8,local_dc);
    uVar2 = (ulonglong)(LZCOUNT(uVar1 - iVar5) << 0x20) >> 0x25;
    std::string::~string(&local_e0);
    local_d0[0] = &PTR__ostringstream_00966a6c;
    local_94[0] = &PTR__ostringstream_00966a80;
    local_d0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a0);
    local_d0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b0);
    local_d0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_94[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_94);
  }
  return uVar2;
}


