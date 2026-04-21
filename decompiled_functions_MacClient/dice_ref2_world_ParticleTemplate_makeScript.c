/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ParticleTemplate::makeScript
 * Entry: 000be310
 * Naming: semantic
 */


/* dice::ref2::world::ParticleTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::ParticleTemplate::makeScript(ParticleTemplate *this,IStream *param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar9;
  ulonglong uVar4;
  ostream *poVar5;
  ctype *pcVar6;
  ostream *poVar7;
  int iVar8;
  ulonglong uVar10;
  longlong lVar11;
  ios_base *this_00;
  ParticleTemplate *pPVar12;
  uint uVar13;
  uint local_370;
  uint local_36c;
  uint local_368;
  uint local_364;
  uint local_360;
  uint local_35c;
  uint local_358;
  uint local_354;
  uint local_350;
  uint local_34c;
  uint local_348;
  locale alStack_340 [8];
  locale alStack_338 [8];
  locale alStack_330 [8];
  locale alStack_328 [8];
  locale alStack_320 [8];
  locale alStack_318 [8];
  locale alStack_310 [8];
  locale alStack_308 [8];
  locale alStack_300 [8];
  locale alStack_2f8 [8];
  locale alStack_2f0 [8];
  string local_2e8 [4];
  uint local_2e4;
  uint local_2e0;
  string local_2dc [4];
  uint local_2d8;
  string local_2d0 [4];
  uint local_2cc;
  string local_2c4 [4];
  uint local_2c0;
  string local_2b8 [4];
  uint local_2b4;
  undefined **local_2a8 [8];
  locale alStack_288 [8];
  undefined1 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined **local_26c [15];
  undefined **local_230 [8];
  locale alStack_210 [8];
  undefined1 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined **local_1f4;
  undefined **local_1b8 [8];
  locale alStack_198 [8];
  undefined1 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined **local_17c [15];
  undefined **local_140 [8];
  locale alStack_120 [8];
  undefined1 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined **local_104 [15];
  undefined **local_c8 [8];
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  uVar4 = ZEXT48(&stack0x00000000);
  poVar5 = (ostream *)local_2a8;
  local_26c[0] = &PTR__ios_00966b48;
  std::ostream::ostream(poVar5,(streambuf *)&PTR_PTR_00966ab4);
  local_2a8[2] = (undefined **)0x0;
  local_2a8[0] = &PTR__ostringstream_00966a6c;
  local_26c[0] = &PTR__ostringstream_00966a80;
  local_2a8[1] = &PTR__streambuf_00966b08;
  local_2a8[3] = (undefined **)0x0;
  local_2a8[4] = (undefined **)0x0;
  local_2a8[5] = (undefined **)0x0;
  local_2a8[6] = (undefined **)0x0;
  local_2a8[7] = (undefined **)0x0;
  std::locale::locale((locale *)(poVar5 + 0x20));
  local_27c = 0;
  local_2a8[1] = &PTR__stringbuf_00966ac8;
  local_280 = 0x10;
  local_278 = 0;
  local_274 = 0;
  local_270 = 0;
  cVar9 = ObjectTemplate::makeScript((ObjectTemplate *)this,param_1);
  if (cVar9 == '\0') {
    local_2a8[0] = &PTR__ostringstream_00966a6c;
    local_26c[0] = &PTR__ostringstream_00966a80;
    local_2a8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_278);
    local_2a8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_288);
    local_2a8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)(poVar5 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_26c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_26c);
    uVar4 = 0;
  }
  else {
    if (((ulonglong)(byte)this[0x3c] << 0x20) >> 0x27 == 0) {
      uVar10 = (ulonglong)(byte)this[0x3c] & 0x7f;
    }
    else {
      uVar10 = (ulonglong)*(uint *)(this + 0x40);
    }
    if (uVar10 != 0) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.geometry ");
      poVar5 = std::operator<<(poVar5,this + 0x3c);
      std::ios_base::getloc();
      local_370 = local_370 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 0x340,local_370);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_340);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    uVar10 = (ulonglong)(byte)this[0x4c];
    if (uVar10 != 0) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.hasCollisionPhysics ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar10 & 0xff);
      std::ios_base::getloc();
      local_36c = local_36c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 0x338,local_36c);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_338);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    if ((*(int *)(this + 0x5c) != 0) || (*(float *)(this + 0x60) != 10.0)) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.timeToLive ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)(this + 0x5c));
      std::ios_base::getloc();
      local_368 = local_368 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 0x330,local_368);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_330);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    if ((*(int *)(this + 0x70) != 0) || (*(float *)(this + 0x74) != 1.0)) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.size ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)(this + 0x70));
      std::ios_base::getloc();
      local_364 = local_364 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 0x328,local_364);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_328);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    if ((*(int *)(this + 0x84) != 0) || (*(float *)(this + 0x88) != 1.0)) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.gravityModifier ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)(this + 0x84));
      std::ios_base::getloc();
      local_360 = local_360 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 800,local_360);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_320);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    if ((*(int *)(this + 0x98) != 0) || (*(float *)(this + 0x9c) != 0.0)) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.drag ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)(this + 0x98));
      std::ios_base::getloc();
      local_35c = local_35c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 0x318,local_35c);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_318);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    if (((*(float *)(this + 0x50) != 0.0) || (*(float *)(this + 0x54) != 0.0)) ||
       (*(float *)(this + 0x58) != 0.0)) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.sizeModifier ");
      poVar7 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x50));
      std::operator<<(poVar7,'/');
      poVar7 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x54));
      std::operator<<(poVar7,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x58));
      std::ios_base::getloc();
      local_358 = local_358 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 0x310,local_358);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_310);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    local_1f4 = &PTR__ios_00966b48;
    lVar11 = uVar4 - 500;
    std::ostream::ostream((ostream *)local_230,(streambuf *)&PTR_PTR_00966ab4);
    local_230[0] = &PTR__ostringstream_00966a6c;
    local_1f4 = &PTR__ostringstream_00966a80;
    local_230[1] = &PTR__streambuf_00966b08;
    local_230[2] = (undefined **)0x0;
    local_230[3] = (undefined **)0x0;
    local_230[4] = (undefined **)0x0;
    local_230[5] = (undefined **)0x0;
    local_230[6] = (undefined **)0x0;
    local_230[7] = (undefined **)0x0;
    std::locale::locale(alStack_210);
    uVar13 = 0;
    local_230[1] = &PTR__stringbuf_00966ac8;
    local_208 = 0x10;
    bVar1 = true;
    local_204 = 0;
    local_200 = 0;
    local_1fc = 0;
    local_1f8 = 0;
    pPVar12 = this + 0x254;
    do {
      if ((1 << (uVar13 & 0x1f) & *(uint *)(this + 0x254 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0) {
        if (!bVar1) {
          std::operator<<((ostream *)local_230,'|');
        }
        poVar5 = (ostream *)std::ostream::operator<<((ostream *)local_230,uVar13);
        poVar5 = std::operator<<(poVar5,'/');
        std::ostream::operator<<(poVar5,*(float *)(pPVar12 + 4));
        bVar1 = false;
      }
      uVar13 = uVar13 + 1;
      pPVar12 = pPVar12 + 4;
    } while ((int)uVar13 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_2dc[0] << 0x20) >> 0x27 == 0) {
      uVar10 = (ulonglong)(byte)local_2dc[0] & 0x7f;
    }
    else {
      uVar10 = (ulonglong)local_2d8;
    }
    std::string::~string(local_2dc);
    if (uVar10 != 0) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.sizeOverTime ");
      bVar1 = true;
      uVar13 = 0;
      pPVar12 = this + 0x254;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(this + 0x254 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0)
        {
          if (!bVar1) {
            std::operator<<(poVar5,'|');
          }
          poVar7 = (ostream *)std::ostream::operator<<(poVar5,uVar13);
          poVar7 = std::operator<<(poVar7,'/');
          std::ostream::operator<<(poVar7,*(float *)(pPVar12 + 4));
          bVar1 = false;
        }
        uVar13 = uVar13 + 1;
        pPVar12 = pPVar12 + 4;
      } while ((int)uVar13 < 0x65);
      std::ios_base::getloc();
      local_354 = local_354 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 0x308,local_354);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_308);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    local_17c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_1b8,(streambuf *)&PTR_PTR_00966ab4);
    local_1b8[0] = &PTR__ostringstream_00966a6c;
    local_17c[0] = &PTR__ostringstream_00966a80;
    local_1b8[1] = &PTR__streambuf_00966b08;
    local_1b8[2] = (undefined **)0x0;
    local_1b8[3] = (undefined **)0x0;
    local_1b8[4] = (undefined **)0x0;
    local_1b8[5] = (undefined **)0x0;
    local_1b8[6] = (undefined **)0x0;
    local_1b8[7] = (undefined **)0x0;
    std::locale::locale(alStack_198);
    uVar13 = 0;
    local_1b8[1] = &PTR__stringbuf_00966ac8;
    local_190 = 0x10;
    bVar1 = true;
    local_18c = 0;
    local_188 = 0;
    local_184 = 0;
    local_180 = 0;
    pPVar12 = this + 0x3fc;
    do {
      if ((1 << (uVar13 & 0x1f) & *(uint *)(this + 0x3fc + ((int)uVar13 >> 5) * 4 + 0x198)) != 0) {
        if (!bVar1) {
          std::operator<<((ostream *)local_1b8,'|');
        }
        poVar5 = (ostream *)std::ostream::operator<<((ostream *)local_1b8,uVar13);
        poVar5 = std::operator<<(poVar5,'/');
        std::ostream::operator<<(poVar5,*(float *)(pPVar12 + 4));
        bVar1 = false;
      }
      uVar13 = uVar13 + 1;
      pPVar12 = pPVar12 + 4;
    } while ((int)uVar13 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_2d0[0] << 0x20) >> 0x27 == 0) {
      uVar10 = (ulonglong)(byte)local_2d0[0] & 0x7f;
    }
    else {
      uVar10 = (ulonglong)local_2cc;
    }
    std::string::~string(local_2d0);
    if (uVar10 != 0) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.gravityModifierOverTime ");
      bVar1 = true;
      uVar13 = 0;
      pPVar12 = this + 0x3fc;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(this + 0x3fc + ((int)uVar13 >> 5) * 4 + 0x198)) != 0)
        {
          if (!bVar1) {
            std::operator<<(poVar5,'|');
          }
          poVar7 = (ostream *)std::ostream::operator<<(poVar5,uVar13);
          poVar7 = std::operator<<(poVar7,'/');
          std::ostream::operator<<(poVar7,*(float *)(pPVar12 + 4));
          bVar1 = false;
        }
        uVar13 = uVar13 + 1;
        pPVar12 = pPVar12 + 4;
      } while ((int)uVar13 < 0x65);
      std::ios_base::getloc();
      local_350 = local_350 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 0x300,local_350);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_300);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    local_104[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_140,(streambuf *)&PTR_PTR_00966ab4);
    local_140[0] = &PTR__ostringstream_00966a6c;
    local_104[0] = &PTR__ostringstream_00966a80;
    local_140[1] = &PTR__streambuf_00966b08;
    local_140[2] = (undefined **)0x0;
    local_140[3] = (undefined **)0x0;
    local_140[4] = (undefined **)0x0;
    local_140[5] = (undefined **)0x0;
    local_140[6] = (undefined **)0x0;
    local_140[7] = (undefined **)0x0;
    std::locale::locale(alStack_120);
    uVar13 = 0;
    local_140[1] = &PTR__stringbuf_00966ac8;
    local_118 = 0x10;
    bVar1 = true;
    local_114 = 0;
    local_110 = 0;
    local_10c = 0;
    local_108 = 0;
    pPVar12 = this + 0x5a4;
    do {
      if ((1 << (uVar13 & 0x1f) & *(uint *)(this + 0x5a4 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0) {
        if (!bVar1) {
          std::operator<<((ostream *)local_140,'|');
        }
        poVar5 = (ostream *)std::ostream::operator<<((ostream *)local_140,uVar13);
        poVar5 = std::operator<<(poVar5,'/');
        std::ostream::operator<<(poVar5,*(float *)(pPVar12 + 4));
        bVar1 = false;
      }
      uVar13 = uVar13 + 1;
      pPVar12 = pPVar12 + 4;
    } while ((int)uVar13 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_2c4[0] << 0x20) >> 0x27 == 0) {
      uVar10 = (ulonglong)(byte)local_2c4[0] & 0x7f;
    }
    else {
      uVar10 = (ulonglong)local_2c0;
    }
    std::string::~string(local_2c4);
    if (uVar10 != 0) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.dragOverTime ");
      bVar1 = true;
      uVar13 = 0;
      pPVar12 = this + 0x5a4;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(this + 0x5a4 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0)
        {
          if (!bVar1) {
            std::operator<<(poVar5,'|');
          }
          poVar7 = (ostream *)std::ostream::operator<<(poVar5,uVar13);
          poVar7 = std::operator<<(poVar7,'/');
          std::ostream::operator<<(poVar7,*(float *)(pPVar12 + 4));
          bVar1 = false;
        }
        uVar13 = uVar13 + 1;
        pPVar12 = pPVar12 + 4;
      } while ((int)uVar13 < 0x65);
      std::ios_base::getloc();
      local_34c = local_34c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 0x2f8,local_34c);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_2f8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    local_8c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_c8,(streambuf *)&PTR_PTR_00966ab4);
    local_c8[0] = &PTR__ostringstream_00966a6c;
    local_8c[0] = &PTR__ostringstream_00966a80;
    local_c8[1] = &PTR__streambuf_00966b08;
    local_c8[2] = (undefined **)0x0;
    local_c8[3] = (undefined **)0x0;
    local_c8[4] = (undefined **)0x0;
    local_c8[5] = (undefined **)0x0;
    local_c8[6] = (undefined **)0x0;
    local_c8[7] = (undefined **)0x0;
    std::locale::locale(alStack_a8);
    uVar13 = 0;
    local_c8[1] = &PTR__stringbuf_00966ac8;
    local_a0 = 0x10;
    bVar1 = true;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    pPVar12 = this + 0xac;
    do {
      if ((1 << (uVar13 & 0x1f) & *(uint *)(this + 0xac + ((int)uVar13 >> 5) * 4 + 0x198)) != 0) {
        if (!bVar1) {
          std::operator<<((ostream *)local_c8,'|');
        }
        poVar5 = (ostream *)std::ostream::operator<<((ostream *)local_c8,uVar13);
        poVar5 = std::operator<<(poVar5,'/');
        std::ostream::operator<<(poVar5,*(float *)(pPVar12 + 4));
        bVar1 = false;
      }
      uVar13 = uVar13 + 1;
      pPVar12 = pPVar12 + 4;
    } while ((int)uVar13 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_2b8[0] << 0x20) >> 0x27 == 0) {
      uVar10 = (ulonglong)(byte)local_2b8[0] & 0x7f;
    }
    else {
      uVar10 = (ulonglong)local_2b4;
    }
    std::string::~string(local_2b8);
    this_00 = (ios_base *)lVar11;
    if (uVar10 != 0) {
      poVar5 = std::operator<<((ostream *)local_2a8,"ObjectTemplate.alphaOverTime ");
      bVar1 = true;
      uVar13 = 0;
      pPVar12 = this + 0xac;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(this + 0xac + ((int)uVar13 >> 5) * 4 + 0x198)) != 0) {
          if (!bVar1) {
            std::operator<<(poVar5,'|');
          }
          poVar7 = (ostream *)std::ostream::operator<<(poVar5,uVar13);
          poVar7 = std::operator<<(poVar7,'/');
          std::ostream::operator<<(poVar7,*(float *)(pPVar12 + 4));
          bVar1 = false;
        }
        this_00 = (ios_base *)lVar11;
        uVar13 = uVar13 + 1;
        pPVar12 = pPVar12 + 4;
      } while ((int)uVar13 < 0x65);
      std::ios_base::getloc();
      local_348 = local_348 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(uVar4 - 0x2f0,local_348);
      cVar9 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_2f0);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    std::ostringstream::str();
    if ((ulonglong)(LZCOUNT((uint)((byte)local_2e8[0] >> 7)) << 0x20) >> 0x25 == 0) {
      uVar4 = (ulonglong)local_2e0;
      uVar13 = local_2e4;
    }
    else {
      local_2e4 = (byte)local_2e8[0] & 0x7f;
      uVar4 = uVar4 - 0x2e7;
      uVar13 = (byte)local_2e8[0] & 0x7f;
    }
    iVar8 = (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar4,local_2e4);
    uVar4 = (ulonglong)(LZCOUNT(uVar13 - iVar8) << 0x20) >> 0x25;
    std::string::~string(local_2e8);
    local_c8[0] = &PTR__ostringstream_00966a6c;
    local_8c[0] = &PTR__ostringstream_00966a80;
    local_c8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_98);
    local_c8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_a8);
    puVar3 = PTR_PTR_00966ab8;
    puVar2 = PTR_PTR_00966ab4;
    local_c8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_8c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_8c);
    local_140[0] = &PTR__ostringstream_00966a6c;
    local_104[0] = &PTR__ostringstream_00966a80;
    local_140[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_110);
    local_140[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_120);
    local_140[0] = (undefined **)puVar2;
    *(undefined **)((int)local_140 + *(int *)(puVar2 + -0xc)) = puVar3;
    local_104[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_104);
    local_1b8[0] = &PTR__ostringstream_00966a6c;
    local_17c[0] = &PTR__ostringstream_00966a80;
    local_1b8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_188);
    local_1b8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_198);
    local_1b8[0] = (undefined **)puVar2;
    *(undefined **)((int)local_1b8 + *(int *)(puVar2 + -0xc)) = puVar3;
    local_17c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_17c);
    local_230[0] = &PTR__ostringstream_00966a6c;
    local_1f4 = &PTR__ostringstream_00966a80;
    local_230[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_200);
    local_230[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_210);
    local_230[0] = (undefined **)puVar2;
    *(undefined **)((int)local_230 + *(int *)(puVar2 + -0xc)) = puVar3;
    local_1f4 = &PTR__ios_00966b48;
    std::ios_base::~ios_base(this_00);
    local_2a8[0] = &PTR__ostringstream_00966a6c;
    local_26c[0] = &PTR__ostringstream_00966a80;
    local_2a8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_278);
    local_2a8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_288);
    local_2a8[0] = (undefined **)puVar2;
    *(undefined **)((int)local_2a8 + *(int *)(puVar2 + -0xc)) = puVar3;
    local_26c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_26c);
  }
  return uVar4;
}


