/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::makeMemberScript
 * Entry: 000887c4
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::makeMemberScript(dice::ref2::world::BundleTemplate::TemplateInfo
   const*, dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::EffectBundleTemplate::makeMemberScript
          (EffectBundleTemplate *this,TemplateInfo *param_1,IStream *param_2)

{
  uint uVar1;
  char cVar6;
  ulonglong uVar2;
  ostream *poVar3;
  ctype *pcVar4;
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
  cVar6 = BundleTemplate::makeMemberScript((BundleTemplate *)this,param_1,param_2);
  if (cVar6 == '\0') {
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
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x54);
    if (uVar1 != 0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setStartOnEffects ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar1);
      std::ios_base::getloc();
      local_f0 = local_f0 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e0,local_f0);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_e0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    uVar1 = *(uint *)(param_1 + 0x58);
    if (uVar1 != 0) {
      poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setStopOnEffects ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar1);
      std::ios_base::getloc();
      local_ec = local_ec & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_d8,local_ec);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_d8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    poVar3 = std::operator<<((ostream *)local_b8,"ObjectTemplate.timeToLive ");
    poVar3 = (ostream *)ref2::operator<<(poVar3,(RandomDistribution *)(this + 0x198));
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
    iVar5 = (**(code **)(*(int *)param_2 + 0x10))(param_2,local_c0,local_c4);
    uVar2 = (ulonglong)(LZCOUNT(uVar1 - iVar5) << 0x20) >> 0x25;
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
  }
  return uVar2;
}


