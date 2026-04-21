/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EmitterTemplate::makeScript
 * Entry: 0008b7e0
 * Naming: semantic
 */


/* dice::ref2::world::EmitterTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::EmitterTemplate::makeScript(EmitterTemplate *this,IStream *param_1)

{
  EmitterTemplate EVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar10;
  ulonglong uVar5;
  ostream *poVar6;
  ctype *pcVar7;
  ostream *poVar8;
  int iVar9;
  uint uVar11;
  EmitterTemplate *pEVar12;
  double dVar13;
  uint local_2d0;
  uint local_2cc;
  uint local_2c8;
  uint local_2c4;
  uint local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  uint local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  uint local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  uint local_280;
  uint local_27c;
  uint local_278;
  uint local_274;
  uint local_270;
  uint local_26c;
  uint local_268;
  uint local_264;
  uint local_260;
  uint local_25c;
  locale alStack_258 [8];
  locale alStack_250 [8];
  locale alStack_248 [8];
  locale alStack_240 [8];
  locale alStack_238 [8];
  locale alStack_230 [8];
  locale alStack_228 [8];
  locale alStack_220 [8];
  locale alStack_218 [8];
  locale alStack_210 [8];
  locale alStack_208 [8];
  locale alStack_200 [8];
  locale alStack_1f8 [8];
  locale alStack_1f0 [8];
  locale alStack_1e8 [8];
  locale alStack_1e0 [8];
  locale alStack_1d8 [8];
  locale alStack_1d0 [8];
  locale alStack_1c8 [8];
  locale alStack_1c0 [8];
  locale alStack_1b8 [8];
  locale alStack_1b0 [8];
  locale alStack_1a8 [8];
  locale alStack_1a0 [8];
  locale alStack_198 [8];
  locale alStack_190 [8];
  locale alStack_188 [8];
  locale alStack_180 [8];
  locale alStack_178 [8];
  locale alStack_170 [8];
  string local_168;
  undefined1 auStack_167 [3];
  uint local_164;
  undefined1 *local_160;
  string local_15c [4];
  uint local_158;
  undefined **local_150 [8];
  locale alStack_130 [8];
  undefined1 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined **local_114 [15];
  undefined **local_d8 [8];
  locale alStack_b8 [8];
  undefined1 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined **local_9c [39];
  
  local_114[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_150,(streambuf *)&PTR_PTR_00966ab4);
  local_150[2] = (undefined **)0x0;
  local_150[0] = &PTR__ostringstream_00966a6c;
  local_114[0] = &PTR__ostringstream_00966a80;
  local_150[1] = &PTR__streambuf_00966b08;
  local_150[3] = (undefined **)0x0;
  local_150[4] = (undefined **)0x0;
  local_150[5] = (undefined **)0x0;
  local_150[6] = (undefined **)0x0;
  local_150[7] = (undefined **)0x0;
  std::locale::locale(alStack_130);
  local_124 = 0;
  local_150[1] = &PTR__stringbuf_00966ac8;
  local_128 = 0x10;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  cVar10 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  if (cVar10 == '\0') {
    local_150[0] = &PTR__ostringstream_00966a6c;
    local_114[0] = &PTR__ostringstream_00966a80;
    local_150[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_120);
    local_150[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_130);
    local_150[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((ostream *)local_150 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_114[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_114);
    uVar5 = 0;
  }
  else {
    poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.template ");
    poVar6 = std::operator<<(poVar6,this + 0x370);
    std::ios_base::getloc();
    local_2d0 = (uint)local_2d0._1_3_;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_258,local_2d0);
    cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_258);
    poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
    std::ostream::flush(poVar6);
    EVar1 = this[0x175];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.looping ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_2cc = local_2cc & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_250,local_2cc);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_250);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    EVar1 = this[0x17c];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.startAtCreation ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_2c8 = local_2c8 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_248,local_2c8);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_248);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    EVar1 = this[0x176];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.addEmitterSpeed ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_2c4 = local_2c4 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_240,local_2c4);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_240);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.emitterSpeedScale ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,*(float *)(this + 0x178));
      std::ios_base::getloc();
      local_2c0 = local_2c0 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_238,local_2c0);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_238);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    dVar13 = (double)*(float *)(this + 0x180);
    if (dVar13 != 1.0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.startProbability ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar13);
      std::ios_base::getloc();
      local_2bc = local_2bc & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_230,local_2bc);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_230);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    dVar13 = (double)*(float *)(this + 0x188);
    if (dVar13 != 300.0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.lodDistance ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar13);
      std::ios_base::getloc();
      local_2b8 = local_2b8 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_228,local_2b8);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_228);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x18c) != 0) || (*(float *)(this + 400) != 0.0)) ||
       (*(float *)(this + 0x194) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.delay ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x18c));
      std::ios_base::getloc();
      local_2b4 = local_2b4 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_220,local_2b4);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_220);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x1a0) != 0) || (*(float *)(this + 0x1a4) != 10.0)) ||
       (*(float *)(this + 0x1a8) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.timeToLive ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x1a0));
      std::ios_base::getloc();
      local_2b0 = local_2b0 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_218,local_2b0);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_218);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x1b4) != 0) || (*(float *)(this + 0x1b8) != 1.0)) ||
       (*(float *)(this + 0x1bc) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.intensity ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x1b4));
      std::ios_base::getloc();
      local_2ac = local_2ac & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_210,local_2ac);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_210);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    local_9c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_d8,(streambuf *)&PTR_PTR_00966ab4);
    local_d8[0] = &PTR__ostringstream_00966a6c;
    local_9c[0] = &PTR__ostringstream_00966a80;
    local_d8[1] = &PTR__streambuf_00966b08;
    local_d8[2] = (undefined **)0x0;
    local_d8[3] = (undefined **)0x0;
    local_d8[4] = (undefined **)0x0;
    local_d8[5] = (undefined **)0x0;
    local_d8[6] = (undefined **)0x0;
    local_d8[7] = (undefined **)0x0;
    std::locale::locale(alStack_b8);
    uVar11 = 0;
    local_d8[1] = &PTR__stringbuf_00966ac8;
    local_b0 = 0x10;
    bVar2 = true;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    pEVar12 = this + 0x1c8;
    do {
      if ((1 << (uVar11 & 0x1f) & *(uint *)(this + 0x1c8 + ((int)uVar11 >> 5) * 4 + 0x198)) != 0) {
        if (!bVar2) {
          std::operator<<((ostream *)local_d8,'|');
        }
        poVar6 = (ostream *)std::ostream::operator<<((ostream *)local_d8,uVar11);
        poVar6 = std::operator<<(poVar6,'/');
        std::ostream::operator<<(poVar6,*(float *)(pEVar12 + 4));
        bVar2 = false;
      }
      uVar11 = uVar11 + 1;
      pEVar12 = pEVar12 + 4;
    } while ((int)uVar11 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_15c[0] << 0x20) >> 0x27 == 0) {
      uVar5 = (ulonglong)(byte)local_15c[0] & 0x7f;
    }
    else {
      uVar5 = (ulonglong)local_158;
    }
    std::string::~string(local_15c);
    if (uVar5 != 0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.intensityOverTime ");
      bVar2 = true;
      uVar11 = 0;
      pEVar12 = this + 0x1c8;
      do {
        if ((1 << (uVar11 & 0x1f) & *(uint *)(this + 0x1c8 + ((int)uVar11 >> 5) * 4 + 0x198)) != 0)
        {
          if (!bVar2) {
            std::operator<<(poVar6,'|');
          }
          poVar8 = (ostream *)std::ostream::operator<<(poVar6,uVar11);
          poVar8 = std::operator<<(poVar8,'/');
          std::ostream::operator<<(poVar8,*(float *)(pEVar12 + 4));
          bVar2 = false;
        }
        uVar11 = uVar11 + 1;
        pEVar12 = pEVar12 + 4;
      } while ((int)uVar11 < 0x65);
      std::ios_base::getloc();
      local_2a8 = local_2a8 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_208,local_2a8);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_208);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    dVar13 = (double)*(float *)(this + 0x184);
    if (dVar13 != 0.0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.IntensityAtSpeed ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar13);
      std::ios_base::getloc();
      local_2a4 = local_2a4 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_200,local_2a4);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_200);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    EVar1 = this[0x37c];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.useCameraOrientation ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_2a0 = local_2a0 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1f8,local_2a0);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1f8);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x394) != 0) || (*(float *)(this + 0x398) != 0.0)) ||
       (*(float *)(this + 0x39c) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.relativePositionInDof ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x394));
      std::ios_base::getloc();
      local_29c = local_29c & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1f0,local_29c);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1f0);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x3a8) != 0) || (*(float *)(this + 0x3ac) != 0.0)) ||
       (*(float *)(this + 0x3b0) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.relativePositionInUp ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x3a8));
      std::ios_base::getloc();
      local_298 = local_298 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1e8,local_298);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1e8);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x3bc) != 0) || (*(float *)(this + 0x3c0) != 0.0)) ||
       (*(float *)(this + 0x3c4) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.relativePositionInRight ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x3bc));
      std::ios_base::getloc();
      local_294 = local_294 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1e0,local_294);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1e0);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x3d0) != 0) || (*(float *)(this + 0x3d4) != 0.0)) ||
       (*(float *)(this + 0x3d8) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.positionalSpeedInDof ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x3d0));
      std::ios_base::getloc();
      local_290 = local_290 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1d8,local_290);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1d8);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x3e4) != 0) || (*(float *)(this + 1000) != 0.0)) ||
       (*(float *)(this + 0x3ec) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.positionalSpeedInUp ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x3e4));
      std::ios_base::getloc();
      local_28c = local_28c & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1d0,local_28c);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1d0);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x3f8) != 0) || (*(float *)(this + 0x3fc) != 0.0)) ||
       (*(float *)(this + 0x400) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.positionalSpeedInRight ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x3f8));
      std::ios_base::getloc();
      local_288 = local_288 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1c8,local_288);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1c8);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x40c) != 0) || (*(float *)(this + 0x410) != 1.0)) ||
       (*(float *)(this + 0x414) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.rotationalSpeedInDof ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x40c));
      std::ios_base::getloc();
      local_284 = local_284 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1c0,local_284);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1c0);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x420) != 0) || (*(float *)(this + 0x424) != 1.0)) ||
       (*(float *)(this + 0x428) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.rotationalSpeedInUp ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x420));
      std::ios_base::getloc();
      local_280 = local_280 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1b8,local_280);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1b8);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    if (((*(int *)(this + 0x434) != 0) || (*(float *)(this + 0x438) != 1.0)) ||
       (*(float *)(this + 0x43c) != 0.0)) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.rotationalSpeedInRight ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x434));
      std::ios_base::getloc();
      local_27c = local_27c & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1b0,local_27c);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1b0);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.startRotation ");
    poVar6 = (ostream *)ref2::operator<<(poVar6,(RandomDistribution *)(this + 0x448));
    std::ios_base::getloc();
    local_278 = (uint)local_278._1_3_;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1a8,local_278);
    cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_1a8);
    poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
    std::ostream::flush(poVar6);
    EVar1 = this[0x45c];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.hasOverDamage ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_274 = local_274 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1a0,local_274);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1a0);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    EVar1 = this[0x45d];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.noPhysics ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_270 = local_270 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_198,local_270);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_198);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    EVar1 = this[0x45e];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.addChild ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_26c = local_26c & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_190,local_26c);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_190);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    EVar1 = this[0x45f];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.showInFirstPerson ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_268 = local_268 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_188,local_268);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_188);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    EVar1 = this[0x460];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.showInThirdPerson ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_264 = local_264 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_180,local_264);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_180);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    EVar1 = this[0x461];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.moveToWaterSurface ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_260 = local_260 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_178,local_260);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_178);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    EVar1 = this[0x462];
    if (EVar1 != (EmitterTemplate)0x0) {
      poVar6 = std::operator<<((ostream *)local_150,"ObjectTemplate.IsSpawnEffect ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,EVar1);
      std::ios_base::getloc();
      local_25c = local_25c & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_170,local_25c);
      cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_170);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
      std::ostream::flush(poVar6);
    }
    std::ostringstream::str();
    uVar11 = local_164;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_168 >> 7)) << 0x20) >> 0x25 != 0) {
      local_164 = (byte)local_168 & 0x7f;
      local_160 = auStack_167;
      uVar11 = (byte)local_168 & 0x7f;
    }
    iVar9 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_160,local_164);
    uVar5 = (ulonglong)(LZCOUNT(uVar11 - iVar9) << 0x20) >> 0x25;
    std::string::~string(&local_168);
    local_d8[0] = &PTR__ostringstream_00966a6c;
    local_9c[0] = &PTR__ostringstream_00966a80;
    local_d8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a8);
    local_d8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b8);
    puVar4 = PTR_PTR_00966ab8;
    puVar3 = PTR_PTR_00966ab4;
    local_d8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_9c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_9c);
    local_150[0] = &PTR__ostringstream_00966a6c;
    local_114[0] = &PTR__ostringstream_00966a80;
    local_150[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_120);
    local_150[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_130);
    local_150[0] = (undefined **)puVar3;
    *(undefined **)((int)local_150 + *(int *)(puVar3 + -0xc)) = puVar4;
    local_114[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_114);
  }
  return uVar5;
}


