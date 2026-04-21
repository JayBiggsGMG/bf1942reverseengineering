/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FloatingBundleTemplate::makeScript
 * Entry: 00056050
 * Naming: semantic
 */


/* dice::ref2::world::FloatingBundleTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::FloatingBundleTemplate::makeScript(FloatingBundleTemplate *this,IStream *param_1)

{
  uint uVar1;
  char cVar6;
  ulonglong uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  int iVar5;
  double dVar7;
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
  cVar6 = RotationalBundleTemplate::makeScript((RotationalBundleTemplate *)this,param_1);
  if (cVar6 == '\0') {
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
    uVar2 = 0;
  }
  else {
    dVar7 = (double)*(float *)(this + 0x1f0);
    if ((dVar7 < 0.0) || (0.0 < dVar7)) {
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setWaterHeight ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_120 = local_120 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_108,local_120);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_108);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 500);
    if ((dVar7 < 1.0) || (1.0 < dVar7)) {
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setHullHeight ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_11c = local_11c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_100,local_11c);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_100);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x1f8);
    if ((dVar7 < 10.0) || (10.0 < dVar7)) {
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setFloatMaxLift ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_118 = local_118 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f8,local_118);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x1fc);
    if ((dVar7 < 10.0) || (10.0 < dVar7)) {
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setFloatMinLift ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_114 = local_114 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_f0,local_114);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_f0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x200);
    if ((dVar7 < 400.0) || (400.0 < dVar7)) {
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setDragModifier ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_110 = local_110 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_110);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_e8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    dVar7 = (double)*(float *)(this + 0x204);
    if (dVar7 != 1.0) {
      poVar3 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setSinkingSpeedMod ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar7);
      std::ios_base::getloc();
      local_10c = local_10c & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e0,local_10c);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_e0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    std::ostringstream::str();
    uVar1 = local_d4;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_d8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_d4 = (byte)local_d8 & 0x7f;
      local_d0 = auStack_d7;
      uVar1 = (byte)local_d8 & 0x7f;
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d0,local_d4);
    uVar2 = (ulonglong)(LZCOUNT(uVar1 - iVar5) << 0x20) >> 0x25;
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


