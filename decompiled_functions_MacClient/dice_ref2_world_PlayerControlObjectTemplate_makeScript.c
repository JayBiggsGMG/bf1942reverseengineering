/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::makeScript
 * Entry: 0015947c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::PlayerControlObjectTemplate::makeScript
          (PlayerControlObjectTemplate *this,IStream *param_1)

{
  char cVar6;
  ulonglong uVar1;
  ostream *poVar2;
  ctype *pcVar3;
  ostream *poVar4;
  int iVar5;
  uint uVar7;
  double dVar8;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  locale alStack_178 [8];
  locale alStack_170 [8];
  locale alStack_168 [8];
  locale alStack_160 [8];
  locale alStack_158 [8];
  locale alStack_150 [8];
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
  string local_e8;
  undefined1 auStack_e7 [3];
  uint local_e4;
  undefined1 *local_e0;
  undefined **local_d8 [8];
  locale alStack_b8 [8];
  undefined1 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined **local_9c [39];
  
  cVar6 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
  if (cVar6 == '\0') {
    uVar1 = 0;
  }
  else {
    local_9c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_d8,(streambuf *)&PTR_PTR_00966ab4);
    local_d8[2] = (undefined **)0x0;
    local_d8[0] = &PTR__ostringstream_00966a6c;
    local_9c[0] = &PTR__ostringstream_00966a80;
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
    iVar5 = *(int *)(this + 0x1e0);
    if (iVar5 != -1) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.setPcoId ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar5);
      std::ios_base::getloc();
      local_1c0 = local_1c0 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_178,local_1c0);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_178);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    iVar5 = 0;
    for (uVar7 = 0; uVar7 < *(uint *)(this + 0x260); uVar7 = uVar7 + 1) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.addPcoPosId ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(*(int *)(this + 0x25c) + iVar5));
      std::ios_base::getloc();
      local_1bc = local_1bc & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_170,local_1bc);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_170);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
      iVar5 = iVar5 + 4;
    }
    if (this[600] != (PlayerControlObjectTemplate)0x0) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.artPos 1");
      std::ios_base::getloc();
      local_1b8 = local_1b8 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_168,local_1b8);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_168);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    if (this[0x259] != (PlayerControlObjectTemplate)0x0) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.subPos 1");
      std::ios_base::getloc();
      local_1b4 = local_1b4 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_160,local_1b4);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_160);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    if (this[0x25a] != (PlayerControlObjectTemplate)0x0) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.sonarPos 1");
      std::ios_base::getloc();
      local_1b0 = local_1b0 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_158,local_1b0);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_158);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.setSoldierExitLocation ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x198));
    std::operator<<(poVar4,'/');
    poVar4 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x19c));
    std::operator<<(poVar4,'/');
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x1a0));
    poVar2 = std::operator<<(poVar2," ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x1a4));
    std::operator<<(poVar4,'/');
    poVar4 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x1a8));
    std::operator<<(poVar4,'/');
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x1ac));
    std::ios_base::getloc();
    local_1ac = (uint)local_1ac._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_150,local_1ac);
    cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_150);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
    std::ostream::flush(poVar2);
    poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.GUIIndex ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(this + 0x1ec));
    std::ios_base::getloc();
    local_1a8 = (uint)local_1a8._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_148,local_1a8);
    cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_148);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
    std::ostream::flush(poVar2);
    poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.setVehicleCategory ");
    poVar2 = (ostream *)world::operator<<(poVar2,*(undefined4 *)(this + 0x23c));
    std::ios_base::getloc();
    local_1a4 = (uint)local_1a4._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_140,local_1a4);
    cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_140);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
    std::ostream::flush(poVar2);
    poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.setVehicleType ");
    poVar2 = (ostream *)world::operator<<(poVar2,*(undefined4 *)(this + 0x240));
    std::ios_base::getloc();
    local_1a0 = (uint)local_1a0._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_138,local_1a0);
    cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_138);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
    std::ostream::flush(poVar2);
    if (*(float *)(this + 0x294) != -1.0) {
      poVar2 = std::operator<<((ostream *)local_d8,
                               "rem *** <oxygenUsagerate> <oxygenFillrate> <oxygenDamageRate> <periscopeMinDepth> <periscopeMaxDepth> <maxDepth> <maxDepthDamageRate>"
                              );
      std::ios_base::getloc();
      local_19c = local_19c & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_130,local_19c);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_130);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.submarineData ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x280));
      poVar2 = std::operator<<(poVar2," ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x284));
      poVar2 = std::operator<<(poVar2," ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x288));
      poVar2 = std::operator<<(poVar2," ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x28c));
      poVar2 = std::operator<<(poVar2," ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x290));
      poVar2 = std::operator<<(poVar2," ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x294));
      poVar2 = std::operator<<(poVar2," ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(this + 0x298));
      std::ios_base::getloc();
      local_198 = local_198 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_128,local_198);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_128);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.disableSpawnPointsOnEnter ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,this[0x2a8]);
    std::ios_base::getloc();
    local_194 = (uint)local_194._1_3_;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_120,local_194);
    cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_120);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
    std::ostream::flush(poVar2);
    if (this[0x1d1] != (PlayerControlObjectTemplate)0x0) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.DestroyOnExit 1");
      std::ios_base::getloc();
      local_190 = local_190 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_118,local_190);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_118);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    dVar8 = (double)*(float *)(this + 0x2b8);
    if (0.0 < dVar8) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.cameraDelayTime ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,(float)dVar8);
      std::ios_base::getloc();
      local_18c = local_18c & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_110,local_18c);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_110);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    dVar8 = (double)*(float *)(this + 0x2b4);
    if (dVar8 != 0.0) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.cameraDelayDistance ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,(float)dVar8);
      std::ios_base::getloc();
      local_188 = local_188 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_108,local_188);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_108);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    iVar5 = *(int *)(this + 0x2ac);
    if (iVar5 != -1) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.vehicleCameraShake ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar5);
      std::ios_base::getloc();
      local_184 = local_184 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_100,local_184);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_100);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    dVar8 = (double)*(float *)(this + 0x2b0);
    if (dVar8 != 0.0) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.vehicleFov ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,(float)dVar8);
      std::ios_base::getloc();
      local_180 = local_180 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_f8,local_180);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_f8);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    dVar8 = (double)*(float *)(this + 700);
    if (0.0 < dVar8) {
      poVar2 = std::operator<<((ostream *)local_d8,"ObjectTemplate.forwardMod ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,(float)dVar8);
      std::ios_base::getloc();
      local_17c = local_17c & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_f0,local_17c);
      cVar6 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_f0);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar6);
      std::ostream::flush(poVar2);
    }
    std::ostringstream::str();
    uVar7 = local_e4;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_e8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_e4 = (byte)local_e8 & 0x7f;
      local_e0 = auStack_e7;
      uVar7 = (byte)local_e8 & 0x7f;
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_e0,local_e4);
    uVar1 = (ulonglong)(LZCOUNT(uVar7 - iVar5) << 0x20) >> 0x25;
    std::string::~string(&local_e8);
    local_d8[0] = &PTR__ostringstream_00966a6c;
    local_9c[0] = &PTR__ostringstream_00966a80;
    local_d8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a8);
    local_d8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b8);
    local_d8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_9c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_9c);
  }
  return uVar1;
}


