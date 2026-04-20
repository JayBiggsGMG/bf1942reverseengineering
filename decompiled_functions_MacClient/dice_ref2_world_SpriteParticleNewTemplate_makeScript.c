/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNewTemplate::makeScript
 * Entry: 000bf83c
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNewTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::SpriteParticleNewTemplate::makeScript
          (SpriteParticleNewTemplate *this,IStream *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar15;
  ulonglong uVar6;
  ostream *poVar8;
  ctype *pcVar9;
  ostream *poVar10;
  byte *pbVar11;
  undefined8 uVar7;
  undefined1 uVar16;
  ostream *poVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  char *pcVar23;
  RandomDistribution *pRVar24;
  longlong lVar22;
  ios_base *this_00;
  int iVar25;
  uint local_5d0;
  uint local_5cc;
  uint local_5c8;
  uint local_5c4;
  uint local_5c0;
  uint local_5bc;
  uint local_5b8;
  uint local_5b4;
  uint local_5b0;
  uint local_5ac;
  uint local_5a8;
  uint local_5a4;
  uint local_5a0;
  uint local_59c;
  uint local_598;
  uint local_594;
  uint local_590;
  uint local_58c;
  uint local_588;
  uint local_584;
  uint local_580;
  uint local_57c;
  uint local_578;
  uint local_574;
  uint local_570;
  uint local_56c;
  uint local_568;
  uint local_564;
  locale alStack_560 [8];
  locale alStack_558 [8];
  locale alStack_550 [8];
  locale alStack_548 [8];
  locale alStack_540 [8];
  locale alStack_538 [8];
  locale alStack_530 [8];
  locale alStack_528 [8];
  locale alStack_520 [8];
  locale alStack_518 [8];
  locale alStack_510 [8];
  locale alStack_508 [8];
  locale alStack_500 [8];
  locale alStack_4f8 [8];
  locale alStack_4f0 [8];
  locale alStack_4e8 [8];
  locale alStack_4e0 [8];
  locale alStack_4d8 [8];
  locale alStack_4d0 [8];
  locale alStack_4c8 [8];
  locale alStack_4c0 [8];
  locale alStack_4b8 [8];
  locale alStack_4b0 [8];
  locale alStack_4a8 [8];
  locale alStack_4a0 [8];
  locale alStack_498 [8];
  locale alStack_490 [8];
  locale alStack_488 [8];
  string local_480 [4];
  uint local_47c;
  uint local_478;
  string local_474 [4];
  uint local_470;
  string local_468 [4];
  uint local_464;
  string local_45c [4];
  uint local_458;
  string local_450 [4];
  uint local_44c;
  string local_444 [4];
  uint local_440;
  string local_438 [4];
  uint local_434;
  string local_42c [4];
  uint local_428;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  undefined **local_410 [8];
  locale alStack_3f0 [8];
  undefined1 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined **local_3d4 [15];
  undefined **local_398 [8];
  locale alStack_378 [8];
  undefined1 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined **local_35c [15];
  undefined **local_320 [8];
  locale alStack_300 [8];
  undefined1 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined **local_2e4 [15];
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
  
  uVar6 = ZEXT48(&stack0x00000000);
  uVar21 = ZEXT48("BMInvDestColor");
  local_3d4[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_410,(streambuf *)&PTR_PTR_00966ab4);
  local_410[2] = (undefined **)0x0;
  local_410[0] = &PTR__ostringstream_00966a6c;
  local_3d4[0] = &PTR__ostringstream_00966a80;
  local_410[1] = &PTR__streambuf_00966b08;
  local_410[3] = (undefined **)0x0;
  local_410[4] = (undefined **)0x0;
  local_410[5] = (undefined **)0x0;
  local_410[6] = (undefined **)0x0;
  local_410[7] = (undefined **)0x0;
  std::locale::locale(alStack_3f0);
  local_3e4 = 0;
  local_410[1] = &PTR__stringbuf_00966ac8;
  local_3e8 = 0x10;
  local_3e0 = 0;
  local_3dc = 0;
  local_3d8 = 0;
  cVar15 = ObjectTemplate::makeScript((ObjectTemplate *)this,param_1);
  if (cVar15 == '\0') {
    local_410[0] = &PTR__ostringstream_00966a6c;
    local_3d4[0] = &PTR__ostringstream_00966a80;
    local_410[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_3e0);
    local_410[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_3f0);
    local_410[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((ostream *)local_410 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_3d4[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_3d4);
    uVar6 = 0;
  }
  else {
    cVar15 = *(char *)(*(int *)(this + 0x40) + 0x25);
    if (cVar15 != '\0') {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.hasCollisionPhysics ");
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,cVar15);
      std::ios_base::getloc();
      local_5d0 = local_5d0 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x560,local_5d0);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_560);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    cVar15 = *(char *)(*(int *)(this + 0x40) + 0x26);
    if (cVar15 != '\0') {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.hasResponsePhysics ");
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,cVar15);
      std::ios_base::getloc();
      local_5cc = local_5cc & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x558,local_5cc);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_558);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    iVar14 = *(int *)(this + 0x40);
    if ((*(int *)(iVar14 + 0x30) != 0) || (*(float *)(iVar14 + 0x34) != 10.0)) {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.timeToLive ");
      poVar8 = (ostream *)ref2::operator<<(poVar8,(RandomDistribution *)(iVar14 + 0x30));
      std::ios_base::getloc();
      local_5c8 = local_5c8 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x550,local_5c8);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_550);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    iVar14 = *(int *)(this + 0x40);
    if ((*(int *)(iVar14 + 0x44) != 0) || (*(float *)(iVar14 + 0x48) != 1.0)) {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.size ");
      poVar8 = (ostream *)ref2::operator<<(poVar8,(RandomDistribution *)(iVar14 + 0x44));
      std::ios_base::getloc();
      local_5c4 = local_5c4 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x548,local_5c4);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_548);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    iVar14 = *(int *)(this + 0x40);
    if ((*(int *)(iVar14 + 0x58) != 0) || (*(float *)(iVar14 + 0x5c) != 1.0)) {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.gravityModifier ");
      poVar8 = (ostream *)ref2::operator<<(poVar8,(RandomDistribution *)(iVar14 + 0x58));
      std::ios_base::getloc();
      local_5c0 = local_5c0 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x540,local_5c0);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_540);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    iVar14 = *(int *)(this + 0x40);
    if ((*(int *)(iVar14 + 0x6c) != 0) || (*(float *)(iVar14 + 0x70) != 0.0)) {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.drag ");
      poVar8 = (ostream *)ref2::operator<<(poVar8,(RandomDistribution *)(iVar14 + 0x6c));
      std::ios_base::getloc();
      local_5bc = local_5bc & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x538,local_5bc);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_538);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    local_35c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_398,(streambuf *)&PTR_PTR_00966ab4);
    local_398[0] = &PTR__ostringstream_00966a6c;
    local_35c[0] = &PTR__ostringstream_00966a80;
    local_398[1] = &PTR__streambuf_00966b08;
    local_398[2] = (undefined **)0x0;
    local_398[3] = (undefined **)0x0;
    local_398[4] = (undefined **)0x0;
    local_398[5] = (undefined **)0x0;
    local_398[6] = (undefined **)0x0;
    local_398[7] = (undefined **)0x0;
    std::locale::locale(alStack_378);
    uVar13 = 0;
    local_398[1] = &PTR__stringbuf_00966ac8;
    local_370 = 0x10;
    bVar3 = true;
    local_36c = 0;
    local_368 = 0;
    local_364 = 0;
    local_360 = 0;
    iVar14 = *(int *)(this + 0x40);
    iVar25 = iVar14 + 0x80;
    do {
      if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x80 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0) {
        if (!bVar3) {
          std::operator<<((ostream *)local_398,'|');
        }
        poVar8 = (ostream *)std::ostream::operator<<((ostream *)local_398,uVar13);
        poVar8 = std::operator<<(poVar8,'/');
        std::ostream::operator<<(poVar8,*(float *)(iVar25 + 4));
        bVar3 = false;
      }
      uVar13 = uVar13 + 1;
      iVar25 = iVar25 + 4;
    } while ((int)uVar13 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_474[0] << 0x20) >> 0x27 == 0) {
      uVar17 = (ulonglong)(byte)local_474[0] & 0x7f;
    }
    else {
      uVar17 = (ulonglong)local_470;
    }
    std::string::~string(local_474);
    if (uVar17 != 0) {
      iVar14 = *(int *)(this + 0x40);
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.sizeOverTime ");
      bVar3 = true;
      uVar13 = 0;
      iVar25 = iVar14 + 0x80;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x80 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0)
        {
          if (!bVar3) {
            std::operator<<(poVar8,'|');
          }
          poVar10 = (ostream *)std::ostream::operator<<(poVar8,uVar13);
          poVar10 = std::operator<<(poVar10,'/');
          std::ostream::operator<<(poVar10,*(float *)(iVar25 + 4));
          bVar3 = false;
        }
        uVar13 = uVar13 + 1;
        iVar25 = iVar25 + 4;
      } while ((int)uVar13 < 0x65);
      std::ios_base::getloc();
      local_5b8 = local_5b8 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x530,local_5b8);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_530);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    local_2e4[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_320,(streambuf *)&PTR_PTR_00966ab4);
    local_320[0] = &PTR__ostringstream_00966a6c;
    local_2e4[0] = &PTR__ostringstream_00966a80;
    local_320[1] = &PTR__streambuf_00966b08;
    local_320[2] = (undefined **)0x0;
    local_320[3] = (undefined **)0x0;
    local_320[4] = (undefined **)0x0;
    local_320[5] = (undefined **)0x0;
    local_320[6] = (undefined **)0x0;
    local_320[7] = (undefined **)0x0;
    std::locale::locale(alStack_300);
    uVar13 = 0;
    local_320[1] = &PTR__stringbuf_00966ac8;
    local_2f8 = 0x10;
    bVar3 = true;
    local_2f4 = 0;
    local_2f0 = 0;
    local_2ec = 0;
    local_2e8 = 0;
    iVar14 = *(int *)(this + 0x40);
    iVar25 = iVar14 + 0x228;
    do {
      if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x228 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0)
      {
        if (!bVar3) {
          std::operator<<((ostream *)local_320,'|');
        }
        poVar8 = (ostream *)std::ostream::operator<<((ostream *)local_320,uVar13);
        poVar8 = std::operator<<(poVar8,'/');
        std::ostream::operator<<(poVar8,*(float *)(iVar25 + 4));
        bVar3 = false;
      }
      uVar13 = uVar13 + 1;
      iVar25 = iVar25 + 4;
    } while ((int)uVar13 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_468[0] << 0x20) >> 0x27 == 0) {
      uVar17 = (ulonglong)(byte)local_468[0] & 0x7f;
    }
    else {
      uVar17 = (ulonglong)local_464;
    }
    std::string::~string(local_468);
    if (uVar17 != 0) {
      iVar14 = *(int *)(this + 0x40);
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.gravityModifierOverTime ");
      bVar3 = true;
      uVar13 = 0;
      iVar25 = iVar14 + 0x228;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x228 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0
           ) {
          if (!bVar3) {
            std::operator<<(poVar8,'|');
          }
          poVar10 = (ostream *)std::ostream::operator<<(poVar8,uVar13);
          poVar10 = std::operator<<(poVar10,'/');
          std::ostream::operator<<(poVar10,*(float *)(iVar25 + 4));
          bVar3 = false;
        }
        uVar13 = uVar13 + 1;
        iVar25 = iVar25 + 4;
      } while ((int)uVar13 < 0x65);
      std::ios_base::getloc();
      local_5b4 = local_5b4 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x528,local_5b4);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_528);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    local_26c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_2a8,(streambuf *)&PTR_PTR_00966ab4);
    local_2a8[0] = &PTR__ostringstream_00966a6c;
    local_26c[0] = &PTR__ostringstream_00966a80;
    local_2a8[1] = &PTR__streambuf_00966b08;
    local_2a8[2] = (undefined **)0x0;
    local_2a8[3] = (undefined **)0x0;
    local_2a8[4] = (undefined **)0x0;
    local_2a8[5] = (undefined **)0x0;
    local_2a8[6] = (undefined **)0x0;
    local_2a8[7] = (undefined **)0x0;
    std::locale::locale(alStack_288);
    uVar13 = 0;
    local_2a8[1] = &PTR__stringbuf_00966ac8;
    local_280 = 0x10;
    bVar3 = true;
    local_27c = 0;
    local_278 = 0;
    local_274 = 0;
    local_270 = 0;
    iVar14 = *(int *)(this + 0x40);
    iVar25 = iVar14 + 0x3d0;
    do {
      if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x3d0 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0)
      {
        if (!bVar3) {
          std::operator<<((ostream *)local_2a8,'|');
        }
        poVar8 = (ostream *)std::ostream::operator<<((ostream *)local_2a8,uVar13);
        poVar8 = std::operator<<(poVar8,'/');
        std::ostream::operator<<(poVar8,*(float *)(iVar25 + 4));
        bVar3 = false;
      }
      uVar13 = uVar13 + 1;
      iVar25 = iVar25 + 4;
    } while ((int)uVar13 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_45c[0] << 0x20) >> 0x27 == 0) {
      uVar17 = (ulonglong)(byte)local_45c[0] & 0x7f;
    }
    else {
      uVar17 = (ulonglong)local_458;
    }
    std::string::~string(local_45c);
    pcVar23 = (char *)uVar21;
    if (uVar17 != 0) {
      iVar14 = *(int *)(this + 0x40);
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.dragOverTime ");
      bVar3 = true;
      uVar13 = 0;
      iVar25 = iVar14 + 0x3d0;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x3d0 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0
           ) {
          if (!bVar3) {
            std::operator<<(poVar8,'|');
          }
          poVar10 = (ostream *)std::ostream::operator<<(poVar8,uVar13);
          poVar10 = std::operator<<(poVar10,'/');
          std::ostream::operator<<(poVar10,*(float *)(iVar25 + 4));
          bVar3 = false;
        }
        pcVar23 = (char *)uVar21;
        uVar13 = uVar13 + 1;
        iVar25 = iVar25 + 4;
      } while ((int)uVar13 < 0x65);
      std::ios_base::getloc();
      local_5b0 = local_5b0 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x520,local_5b0);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_520);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    pbVar11 = (byte *)geom::ParticleSystemTemplate::getTexture
                                (*(ParticleSystemTemplate **)(this + 0x40));
    if (((ulonglong)*pbVar11 << 0x20) >> 0x27 == 0) {
      uVar21 = (ulonglong)*pbVar11 & 0x7f;
    }
    else {
      uVar21 = (ulonglong)*(uint *)(pbVar11 + 4);
    }
    if (uVar21 != 0) {
      uVar7 = geom::ParticleSystemTemplate::getTexture(*(ParticleSystemTemplate **)(this + 0x40));
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.texture ");
      poVar8 = std::operator<<(poVar8,uVar7);
      std::ios_base::getloc();
      local_5ac = local_5ac & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x518,local_5ac);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_518);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
      if (this[0x3c] == (SpriteParticleNewTemplate)0x0) {
        poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.useMipMaps ");
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,0);
        std::ios_base::getloc();
        local_5a8 = local_5a8 & 0xffffff;
        pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x510,local_5a8);
        cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
        std::locale::~locale(alStack_510);
        poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
        std::ostream::flush(poVar8);
      }
    }
    cVar15 = *(char *)(*(int *)(this + 0x40) + 0x5ac);
    if (cVar15 != '\0') {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.turnsInMovingDirection ");
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,cVar15);
      std::ios_base::getloc();
      local_5a4 = local_5a4 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x508,local_5a4);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_508);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.initRotation ");
    poVar8 = (ostream *)
             ref2::operator<<(poVar8,(RandomDistribution *)(*(int *)(this + 0x40) + 0x60c));
    std::ios_base::getloc();
    local_5a0 = (uint)local_5a0._1_3_;
    pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x500,local_5a0);
    cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
    std::locale::~locale(alStack_500);
    poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
    std::ostream::flush(poVar8);
    cVar15 = geom::ParticleSystemTemplate::getUseUVRotation
                       (*(ParticleSystemTemplate **)(this + 0x40));
    if (cVar15 != '\0') {
      uVar16 = geom::ParticleSystemTemplate::getUseUVRotation
                         (*(ParticleSystemTemplate **)(this + 0x40));
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.useUVRotation ");
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar16);
      std::ios_base::getloc();
      local_59c = local_59c & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4f8,local_59c);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4f8);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    iVar14 = *(int *)(this + 0x40);
    if ((*(int *)(iVar14 + 0x648) != 0) || (*(float *)(iVar14 + 0x64c) != 1.0)) {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.XYSizeRatio ");
      poVar8 = (ostream *)ref2::operator<<(poVar8,(RandomDistribution *)(iVar14 + 0x648));
      std::ios_base::getloc();
      local_598 = local_598 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4f0,local_598);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4f0);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    iVar14 = *(int *)(*(int *)(this + 0x40) + 0x5a0);
    if (iVar14 != 5) {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.srcBlendMode ");
      switch(iVar14) {
      case 1:
        std::operator<<(poVar8,"BMZero");
        break;
      case 2:
        std::operator<<(poVar8,"BMOne");
        break;
      case 3:
        std::operator<<(poVar8,"BMSourceColor");
        break;
      case 4:
        std::operator<<(poVar8,"BMInvSourceColor");
        break;
      case 5:
        std::operator<<(poVar8,"BMSourceAlpha");
        break;
      case 6:
        std::operator<<(poVar8,"BMInvSourceAlpha");
        break;
      case 7:
        std::operator<<(poVar8,"BMDestAlpha");
        break;
      case 8:
        std::operator<<(poVar8,"BMInvDestAlpha");
        break;
      case 9:
        std::operator<<(poVar8,"BMDestColor");
        break;
      case 10:
        std::operator<<(poVar8,pcVar23);
        break;
      case 0xb:
        std::operator<<(poVar8,"BMSourceAlphaSaturate");
      }
      std::ios_base::getloc();
      local_594 = local_594 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4e8,local_594);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4e8);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    if (*(int *)(*(int *)(this + 0x40) + 0x5a0) != 6) {
      uVar1 = *(undefined4 *)(*(int *)(this + 0x40) + 0x5a4);
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.destBlendMode ");
      switch(uVar1) {
      case 1:
        std::operator<<(poVar8,"BMZero");
        break;
      case 2:
        std::operator<<(poVar8,"BMOne");
        break;
      case 3:
        std::operator<<(poVar8,"BMSourceColor");
        break;
      case 4:
        std::operator<<(poVar8,"BMInvSourceColor");
        break;
      case 5:
        std::operator<<(poVar8,"BMSourceAlpha");
        break;
      case 6:
        std::operator<<(poVar8,"BMInvSourceAlpha");
        break;
      case 7:
        std::operator<<(poVar8,"BMDestAlpha");
        break;
      case 8:
        std::operator<<(poVar8,"BMInvDestAlpha");
        break;
      case 9:
        std::operator<<(poVar8,"BMDestColor");
        break;
      case 10:
        std::operator<<(poVar8,pcVar23);
        break;
      case 0xb:
        std::operator<<(poVar8,"BMSourceAlphaSaturate");
      }
      std::ios_base::getloc();
      local_590 = local_590 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4e0,local_590);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4e0);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    iVar14 = *(int *)(this + 0x40);
    pRVar24 = (RandomDistribution *)(iVar14 + 0x65c);
    if ((*(int *)(iVar14 + 0x65c) != 0) || (*(float *)(iVar14 + 0x660) != 1.0)) {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.rotationSpeed ");
      poVar8 = (ostream *)ref2::operator<<(poVar8,pRVar24);
      std::ios_base::getloc();
      local_58c = local_58c & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4d8,local_58c);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4d8);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    local_1f4 = &PTR__ios_00966b48;
    lVar22 = uVar6 - 500;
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
    bVar3 = true;
    local_204 = 0;
    local_200 = 0;
    local_1fc = 0;
    local_1f8 = 0;
    iVar14 = *(int *)(this + 0x40);
    iVar25 = iVar14 + 0x670;
    do {
      if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x670 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0)
      {
        if (!bVar3) {
          std::operator<<((ostream *)local_230,'|');
        }
        poVar8 = (ostream *)std::ostream::operator<<((ostream *)local_230,uVar13);
        poVar8 = std::operator<<(poVar8,'/');
        std::ostream::operator<<(poVar8,*(float *)(iVar25 + 4));
        bVar3 = false;
      }
      uVar13 = uVar13 + 1;
      iVar25 = iVar25 + 4;
    } while ((int)uVar13 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_450[0] << 0x20) >> 0x27 == 0) {
      uVar21 = (ulonglong)(byte)local_450[0] & 0x7f;
    }
    else {
      uVar21 = (ulonglong)local_44c;
    }
    std::string::~string(local_450);
    if (uVar21 != 0) {
      iVar14 = *(int *)(this + 0x40);
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.XYSizeRatioOverTime ");
      bVar3 = true;
      uVar13 = 0;
      iVar25 = iVar14 + 0x670;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x670 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0
           ) {
          if (!bVar3) {
            std::operator<<(poVar8,'|');
          }
          poVar10 = (ostream *)std::ostream::operator<<(poVar8,uVar13);
          poVar10 = std::operator<<(poVar10,'/');
          std::ostream::operator<<(poVar10,*(float *)(iVar25 + 4));
          bVar3 = false;
        }
        uVar13 = uVar13 + 1;
        iVar25 = iVar25 + 4;
      } while ((int)uVar13 < 0x65);
      std::ios_base::getloc();
      local_588 = local_588 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4d0,local_588);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4d0);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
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
    bVar3 = true;
    local_18c = 0;
    local_188 = 0;
    local_184 = 0;
    local_180 = 0;
    iVar14 = *(int *)(this + 0x40);
    iVar25 = iVar14 + 0x818;
    do {
      if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x818 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0)
      {
        if (!bVar3) {
          std::operator<<((ostream *)local_1b8,'|');
        }
        poVar8 = (ostream *)std::ostream::operator<<((ostream *)local_1b8,uVar13);
        poVar8 = std::operator<<(poVar8,'/');
        std::ostream::operator<<(poVar8,*(float *)(iVar25 + 4));
        bVar3 = false;
      }
      uVar13 = uVar13 + 1;
      iVar25 = iVar25 + 4;
    } while ((int)uVar13 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_444[0] << 0x20) >> 0x27 == 0) {
      uVar21 = (ulonglong)(byte)local_444[0] & 0x7f;
    }
    else {
      uVar21 = (ulonglong)local_440;
    }
    std::string::~string(local_444);
    if (uVar21 != 0) {
      iVar14 = *(int *)(this + 0x40);
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.rotationSpeedOverTime ");
      bVar3 = true;
      uVar13 = 0;
      iVar25 = iVar14 + 0x818;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x818 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0
           ) {
          if (!bVar3) {
            std::operator<<(poVar8,'|');
          }
          poVar10 = (ostream *)std::ostream::operator<<(poVar8,uVar13);
          poVar10 = std::operator<<(poVar10,'/');
          std::ostream::operator<<(poVar10,*(float *)(iVar25 + 4));
          bVar3 = false;
        }
        uVar13 = uVar13 + 1;
        iVar25 = iVar25 + 4;
      } while ((int)uVar13 < 0x65);
      std::ios_base::getloc();
      local_584 = local_584 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4c8,local_584);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4c8);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    iVar14 = *(int *)(this + 0x40);
    poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.colorRGBAOverTime ");
    bVar3 = true;
    uVar13 = 0;
    iVar25 = iVar14 + 0xb68;
    do {
      iVar18 = iVar14 + 0xb68 + ((int)uVar13 >> 5) * 4;
      uVar2 = 1 << (uVar13 & 0x1f);
      uVar17 = (ulonglong)(uVar2 & *(uint *)(iVar18 + 0x198));
      uVar19 = (ulonglong)(uVar2 & *(uint *)(iVar18 + 0x4e8));
      uVar21 = (ulonglong)(uVar2 & *(uint *)(iVar18 + 0x340));
      uVar20 = (ulonglong)(uVar2 & *(uint *)(iVar18 + 0x690));
      if ((longlong)((-uVar20 | uVar20) << 0x20) < 0 ||
          ((longlong)((-uVar19 | uVar19) << 0x20) < 0 ||
          ((longlong)((-uVar17 | uVar17) << 0x20) < 0 || (longlong)((-uVar21 | uVar21) << 0x20) < 0)
          )) {
        if (!bVar3) {
          std::operator<<(poVar8,'|');
        }
        local_414 = *(float *)(iVar25 + 0x4fc);
        local_418 = *(float *)(iVar25 + 0x354);
        local_41c = *(float *)(iVar25 + 0x1ac);
        local_420 = *(float *)(iVar25 + 4);
        poVar10 = (ostream *)std::ostream::operator<<(poVar8,uVar13);
        poVar10 = std::operator<<(poVar10,'/');
        poVar12 = (ostream *)std::ostream::operator<<(poVar10,local_420);
        std::operator<<(poVar12,'/');
        poVar12 = (ostream *)std::ostream::operator<<(poVar10,local_41c);
        std::operator<<(poVar12,'/');
        poVar12 = (ostream *)std::ostream::operator<<(poVar10,local_418);
        std::operator<<(poVar12,'/');
        std::ostream::operator<<(poVar10,local_414);
        bVar3 = false;
      }
      uVar13 = uVar13 + 1;
      iVar25 = iVar25 + 4;
    } while ((int)uVar13 < 0x65);
    std::ios_base::getloc();
    local_580 = (uint)local_580._1_3_;
    pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4c0,local_580);
    cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
    std::locale::~locale(alStack_4c0);
    poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
    std::ostream::flush(poVar8);
    iVar14 = *(int *)(this + 0x40);
    if ((*(int *)(section_000011e0.segname + iVar14 + 0x18) != 0) ||
       (*(float *)(section_000011e0.segname + iVar14 + 0x1c) != 0.0)) {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.alphaTestRef ");
      poVar8 = (ostream *)
               ref2::operator<<(poVar8,(RandomDistribution *)
                                       (section_000011e0.segname + iVar14 + 0x18));
      std::ios_base::getloc();
      local_57c = local_57c & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4b8,local_57c);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4b8);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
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
    bVar3 = true;
    local_114 = 0;
    local_110 = 0;
    local_10c = 0;
    local_108 = 0;
    iVar14 = *(int *)(this + 0x40);
    iVar25 = iVar14 + 0x3d0;
    do {
      if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x3d0 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0)
      {
        if (!bVar3) {
          std::operator<<((ostream *)local_140,'|');
        }
        poVar8 = (ostream *)std::ostream::operator<<((ostream *)local_140,uVar13);
        poVar8 = std::operator<<(poVar8,'/');
        std::ostream::operator<<(poVar8,*(float *)(iVar25 + 4));
        bVar3 = false;
      }
      uVar13 = uVar13 + 1;
      iVar25 = iVar25 + 4;
    } while ((int)uVar13 < 0x65);
    std::ostringstream::str();
    if (((ulonglong)(byte)local_438[0] << 0x20) >> 0x27 == 0) {
      uVar21 = (ulonglong)(byte)local_438[0] & 0x7f;
    }
    else {
      uVar21 = (ulonglong)local_434;
    }
    std::string::~string(local_438);
    if (uVar21 != 0) {
      iVar14 = *(int *)(this + 0x40);
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.alphaTestRefOverTime ");
      bVar3 = true;
      uVar13 = 0;
      iVar25 = iVar14 + 0x121c;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x121c + ((int)uVar13 >> 5) * 4 + 0x198)) !=
            0) {
          if (!bVar3) {
            std::operator<<(poVar8,'|');
          }
          poVar10 = (ostream *)std::ostream::operator<<(poVar8,uVar13);
          poVar10 = std::operator<<(poVar10,'/');
          std::ostream::operator<<(poVar10,*(float *)(iVar25 + 4));
          bVar3 = false;
        }
        uVar13 = uVar13 + 1;
        iVar25 = iVar25 + 4;
      } while ((int)uVar13 < 0x65);
      std::ios_base::getloc();
      local_578 = local_578 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4b0,local_578);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4b0);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    cVar15 = section_000013b0.segname[*(int *)(this + 0x40) + 0x18];
    if (cVar15 != '\0') {
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.hasStaticColor ");
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,cVar15);
      std::ios_base::getloc();
      local_574 = local_574 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4a8,local_574);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4a8);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
    }
    uVar13 = geom::ParticleSystemTemplate::getNumAnimationFrames
                       (*(ParticleSystemTemplate **)(this + 0x40));
    this_00 = (ios_base *)lVar22;
    if (1 < uVar13) {
      uVar13 = geom::ParticleSystemTemplate::getNumAnimationFrames
                         (*(ParticleSystemTemplate **)(this + 0x40));
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.numAnimationFrames ");
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,uVar13);
      std::ios_base::getloc();
      local_570 = local_570 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x4a0,local_570);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_4a0);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.initAnimationFrame ");
      poVar8 = (ostream *)
               ref2::operator<<(poVar8,(RandomDistribution *)(*(int *)(this + 0x40) + 0x620));
      std::ios_base::getloc();
      local_56c = local_56c & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x498,local_56c);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_498);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
      poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.animationSpeed ");
      poVar8 = (ostream *)
               ref2::operator<<(poVar8,(RandomDistribution *)(*(int *)(this + 0x40) + 0x634));
      std::ios_base::getloc();
      local_568 = local_568 & 0xffffff;
      pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x490,local_568);
      cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
      std::locale::~locale(alStack_490);
      poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
      std::ostream::flush(poVar8);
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
      bVar3 = true;
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
      local_90 = 0;
      iVar14 = *(int *)(this + 0x40);
      iVar25 = iVar14 + 0x9c0;
      do {
        if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x9c0 + ((int)uVar13 >> 5) * 4 + 0x198)) != 0
           ) {
          if (!bVar3) {
            std::operator<<((ostream *)local_c8,'|');
          }
          poVar8 = (ostream *)std::ostream::operator<<((ostream *)local_c8,uVar13);
          poVar8 = std::operator<<(poVar8,'/');
          std::ostream::operator<<(poVar8,*(float *)(iVar25 + 4));
          bVar3 = false;
        }
        uVar13 = uVar13 + 1;
        iVar25 = iVar25 + 4;
      } while ((int)uVar13 < 0x65);
      std::ostringstream::str();
      if (((ulonglong)(byte)local_42c[0] << 0x20) >> 0x27 == 0) {
        uVar21 = (ulonglong)(byte)local_42c[0] & 0x7f;
      }
      else {
        uVar21 = (ulonglong)local_428;
      }
      std::string::~string(local_42c);
      this_00 = (ios_base *)lVar22;
      if (uVar21 != 0) {
        iVar14 = *(int *)(this + 0x40);
        poVar8 = std::operator<<((ostream *)local_410,"ObjectTemplate.animationSpeedOverTime ");
        bVar3 = true;
        uVar13 = 0;
        iVar25 = iVar14 + 0x9c0;
        do {
          if ((1 << (uVar13 & 0x1f) & *(uint *)(iVar14 + 0x9c0 + ((int)uVar13 >> 5) * 4 + 0x198)) !=
              0) {
            if (!bVar3) {
              std::operator<<(poVar8,'|');
            }
            poVar10 = (ostream *)std::ostream::operator<<(poVar8,uVar13);
            poVar10 = std::operator<<(poVar10,'/');
            std::ostream::operator<<(poVar10,*(float *)(iVar25 + 4));
            bVar3 = false;
          }
          this_00 = (ios_base *)lVar22;
          uVar13 = uVar13 + 1;
          iVar25 = iVar25 + 4;
        } while ((int)uVar13 < 0x65);
        std::ios_base::getloc();
        local_564 = local_564 & 0xffffff;
        pcVar9 = std::__use_facet<std::ctype<char>>(uVar6 - 0x488,local_564);
        cVar15 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,10);
        std::locale::~locale(alStack_488);
        poVar8 = (ostream *)std::ostream::put(poVar8,cVar15);
        std::ostream::flush(poVar8);
      }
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
    std::ostringstream::str();
    if ((ulonglong)(LZCOUNT((uint)((byte)local_480[0] >> 7)) << 0x20) >> 0x25 == 0) {
      uVar6 = (ulonglong)local_478;
      uVar13 = local_47c;
    }
    else {
      local_47c = (byte)local_480[0] & 0x7f;
      uVar6 = uVar6 - 0x47f;
      uVar13 = (byte)local_480[0] & 0x7f;
    }
    iVar14 = (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar6,local_47c);
    uVar6 = (ulonglong)(LZCOUNT(uVar13 - iVar14) << 0x20) >> 0x25;
    std::string::~string(local_480);
    local_140[0] = &PTR__ostringstream_00966a6c;
    local_104[0] = &PTR__ostringstream_00966a80;
    local_140[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_110);
    local_140[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_120);
    puVar5 = PTR_PTR_00966ab8;
    puVar4 = PTR_PTR_00966ab4;
    local_140[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_140 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_104[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_104);
    local_1b8[0] = &PTR__ostringstream_00966a6c;
    local_17c[0] = &PTR__ostringstream_00966a80;
    local_1b8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_188);
    local_1b8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_198);
    local_1b8[0] = (undefined **)puVar4;
    *(undefined **)((int)local_1b8 + *(int *)(puVar4 + -0xc)) = puVar5;
    local_17c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_17c);
    local_230[0] = &PTR__ostringstream_00966a6c;
    local_1f4 = &PTR__ostringstream_00966a80;
    local_230[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_200);
    local_230[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_210);
    local_230[0] = (undefined **)puVar4;
    *(undefined **)((int)local_230 + *(int *)(puVar4 + -0xc)) = puVar5;
    local_1f4 = &PTR__ios_00966b48;
    std::ios_base::~ios_base(this_00);
    local_2a8[0] = &PTR__ostringstream_00966a6c;
    local_26c[0] = &PTR__ostringstream_00966a80;
    local_2a8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_278);
    local_2a8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_288);
    local_2a8[0] = (undefined **)puVar4;
    *(undefined **)((int)local_2a8 + *(int *)(puVar4 + -0xc)) = puVar5;
    local_26c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_26c);
    local_320[0] = &PTR__ostringstream_00966a6c;
    local_2e4[0] = &PTR__ostringstream_00966a80;
    local_320[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_2f0);
    local_320[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_300);
    local_320[0] = (undefined **)puVar4;
    *(undefined **)((int)local_320 + *(int *)(puVar4 + -0xc)) = puVar5;
    local_2e4[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_2e4);
    local_398[0] = &PTR__ostringstream_00966a6c;
    local_35c[0] = &PTR__ostringstream_00966a80;
    local_398[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_368);
    local_398[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_378);
    local_398[0] = (undefined **)puVar4;
    *(undefined **)((int)local_398 + *(int *)(puVar4 + -0xc)) = puVar5;
    local_35c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_35c);
    local_410[0] = &PTR__ostringstream_00966a6c;
    local_3d4[0] = &PTR__ostringstream_00966a80;
    local_410[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_3e0);
    local_410[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_3f0);
    local_410[0] = (undefined **)puVar4;
    *(undefined **)((int)local_410 + *(int *)(puVar4 + -0xc)) = puVar5;
    local_3d4[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_3d4);
  }
  return uVar6;
}


