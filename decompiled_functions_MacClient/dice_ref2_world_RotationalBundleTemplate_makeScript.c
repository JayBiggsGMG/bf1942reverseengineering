/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleTemplate::makeScript
 * Entry: 00198fe0
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::RotationalBundleTemplate::makeScript
          (RotationalBundleTemplate *this,IStream *param_1)

{
  RotationalBundleTemplate RVar1;
  uint uVar2;
  char cVar8;
  ulonglong uVar3;
  ostream *poVar4;
  ostream *poVar5;
  ctype *pcVar6;
  int iVar7;
  double dVar9;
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
  uint local_14c;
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
  
  cVar8 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
  if (cVar8 == '\0') {
    uVar3 = 0;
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
    if ((((*(float *)(this + 400) < -0.0001) || (0.0001 < *(float *)(this + 400))) ||
        (*(float *)(this + 0x194) < -0.0001)) ||
       (((0.0001 < *(float *)(this + 0x194) || (*(float *)(this + 0x198) < -0.0001)) ||
        (0.0001 < *(float *)(this + 0x198))))) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setMinRotation ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 400));
      std::operator<<(poVar5,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x194));
      std::operator<<(poVar5,'/');
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x198));
      std::ios_base::getloc();
      local_180 = local_180 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_148,local_180);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_148);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (((*(float *)(this + 0x19c) < -0.0001) || (0.0001 < *(float *)(this + 0x19c))) ||
       ((*(float *)(this + 0x1a0) < -0.0001 ||
        (((0.0001 < *(float *)(this + 0x1a0) || (*(float *)(this + 0x1a4) < -0.0001)) ||
         (0.0001 < *(float *)(this + 0x1a4))))))) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setMaxRotation ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x19c));
      std::operator<<(poVar5,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1a0));
      std::operator<<(poVar5,'/');
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1a4));
      std::ios_base::getloc();
      local_17c = local_17c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_140,local_17c);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_140);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (((*(float *)(this + 0x1a8) < -0.0001) || (0.0001 < *(float *)(this + 0x1a8))) ||
       (((*(float *)(this + 0x1ac) < -0.0001 ||
         ((0.0001 < *(float *)(this + 0x1ac) || (*(float *)(this + 0x1b0) < -0.0001)))) ||
        (0.0001 < *(float *)(this + 0x1b0))))) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setPivotPosition ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1a8));
      std::operator<<(poVar5,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1ac));
      std::operator<<(poVar5,'/');
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1b0));
      std::ios_base::getloc();
      local_178 = local_178 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_138,local_178);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_138);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (((*(float *)(this + 0x1b4) != 1.0) || (*(float *)(this + 0x1b8) != 1.0)) ||
       (*(float *)(this + 0x1bc) != 1.0)) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setMaxSpeed ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1b4));
      std::operator<<(poVar5,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1b8));
      std::operator<<(poVar5,'/');
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1bc));
      std::ios_base::getloc();
      local_174 = local_174 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_130,local_174);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_130);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (((*(float *)(this + 0x1c0) != 0.1) || (*(float *)(this + 0x1c4) != 0.1)) ||
       (*(float *)(this + 0x1c8) != 0.1)) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setAcceleration ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1c0));
      std::operator<<(poVar5,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1c4));
      std::operator<<(poVar5,'/');
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1c8));
      std::ios_base::getloc();
      local_170 = local_170 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_128,local_170);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_128);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (((*(float *)(this + 0x1cc) < -0.0001) || (0.0001 < *(float *)(this + 0x1cc))) ||
       ((*(float *)(this + 0x1d0) < -0.0001 ||
        (((0.0001 < *(float *)(this + 0x1d0) || (*(float *)(this + 0x1d4) < -0.0001)) ||
         (0.0001 < *(float *)(this + 0x1d4))))))) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setContinousRotationSpeed ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1cc));
      std::operator<<(poVar5,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1d0));
      std::operator<<(poVar5,'/');
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1d4));
      std::ios_base::getloc();
      local_16c = local_16c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_120,local_16c);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_120);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (*(int *)(this + 0x1d8) != 0x37) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setInputToYaw ");
      poVar4 = (ostream *)world::operator<<(poVar4,*(undefined4 *)(this + 0x1d8));
      std::ios_base::getloc();
      local_168 = local_168 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_118,local_168);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_118);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (*(int *)(this + 0x1dc) != 0x37) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setInputToPitch ");
      poVar4 = (ostream *)world::operator<<(poVar4,*(undefined4 *)(this + 0x1dc));
      std::ios_base::getloc();
      local_164 = local_164 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_110,local_164);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_110);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (*(int *)(this + 0x1e0) != 0x37) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setInputToRoll ");
      poVar4 = (ostream *)world::operator<<(poVar4,*(undefined4 *)(this + 0x1e0));
      std::ios_base::getloc();
      local_160 = local_160 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_108,local_160);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_108);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    RVar1 = this[0x1e4];
    if (RVar1 != (RotationalBundleTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setAutomaticReset ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,RVar1);
      std::ios_base::getloc();
      local_15c = local_15c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_100,local_15c);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_100);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    RVar1 = this[0x1e5];
    if (RVar1 != (RotationalBundleTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.automaticYawStabilization ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,RVar1);
      std::ios_base::getloc();
      local_158 = local_158 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_f8,local_158);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_f8);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    RVar1 = this[0x1e6];
    if (RVar1 != (RotationalBundleTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.automaticPitchStabilization ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,RVar1);
      std::ios_base::getloc();
      local_154 = local_154 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_f0,local_154);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_f0);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    dVar9 = (double)*(float *)(this + 0x1ec);
    if (dVar9 != 0.0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setLesserYawAtSpeed ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar9);
      std::ios_base::getloc();
      local_150 = local_150 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_e8,local_150);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_e8);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    RVar1 = this[0x1e7];
    if (RVar1 != (RotationalBundleTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.rememberExcessInput ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,RVar1);
      std::ios_base::getloc();
      local_14c = local_14c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_e0,local_14c);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_e0);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    std::ostringstream::str();
    uVar2 = local_d4;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_d8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_d4 = (byte)local_d8 & 0x7f;
      local_d0 = auStack_d7;
      uVar2 = (byte)local_d8 & 0x7f;
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d0,local_d4);
    uVar3 = (ulonglong)(LZCOUNT(uVar2 - iVar7) << 0x20) >> 0x25;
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
  return uVar3;
}


