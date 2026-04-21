/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LandingGearTemplate::makeScript
 * Entry: 00056a7c
 * Naming: semantic
 */


/* dice::ref2::world::LandingGearTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::LandingGearTemplate::makeScript(LandingGearTemplate *this,IStream *param_1)

{
  uint uVar1;
  char cVar6;
  ulonglong uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  int iVar5;
  double dVar7;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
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
    dVar7 = (double)*(float *)(this + 0x1f0);
    if ((dVar7 < 30.0) || (30.0 < dVar7)) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setGearDownHeight ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_110 = local_110 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_100,local_110);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_100);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 500);
    if ((dVar7 < 2.0) || (20.0 < dVar7)) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setGearUpHeight ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_10c = local_10c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f8,local_10c);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x1f8);
    if ((dVar7 < 0.6499999761581421) || (0.6499999761581421 < dVar7)) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setGearDownEngineInput ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_108 = local_108 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f0,local_108);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x1fc);
    if ((dVar7 < 0.8500000238418579) || (0.8500000238418579 < dVar7)) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setGearUpEngineInput ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_104 = local_104 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_104);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_e8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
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


