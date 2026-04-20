// Original: makeScript
// Cleaned: makeScript
// Address: 0x082139F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SpriteParticleNewTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::SpriteParticleNewTemplate::makeScript
          (SpriteParticleNewTemplate *this,IStream *param_1)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  ostream *poVar6;
  int *piVar7;
  OverTimeVec4Distribution *pOVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  RandomDistribution *pRVar12;
  OverTimeDistribution *pOVar13;
  string *psVar14;
  int iVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar16;
  int extraout_EDX;
  undefined1 *puVar17;
  undefined4 uVar18;
  bool bVar19;
  uint local_744;
  uint local_740;
  undefined *local_73c;
  undefined4 local_738 [20];
  int local_6e8;
  undefined *local_6e4;
  ios_base local_6e0 [132];
  undefined *local_65c;
  undefined4 local_658 [20];
  int local_608;
  undefined *local_604;
  ios_base local_600 [132];
  undefined *local_57c;
  undefined4 local_578 [20];
  int local_528;
  undefined *local_524;
  ios_base local_520 [132];
  undefined *local_49c;
  undefined4 local_498 [20];
  int local_448;
  undefined *local_444;
  ios_base local_440 [132];
  undefined *local_3bc;
  undefined4 local_3b8 [20];
  int local_368;
  undefined *local_364;
  ios_base local_360 [132];
  undefined *local_2dc;
  undefined4 local_2d8 [20];
  int local_288;
  undefined *local_284;
  ios_base local_280 [132];
  int local_1fc [4];
  undefined *local_1ec;
  undefined4 local_1e8 [8];
  char *local_1c8;
  char *local_1c4;
  int local_1c0;
  byte local_1bc;
  int local_198;
  undefined *local_194;
  ios_base local_190 [132];
  int local_10c [4];
  undefined *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  locale local_c8 [8];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined *local_a4;
  ios_base local_a0 [144];
  
  std::ios_base::ios_base(local_a0);
  local_fc = (undefined *)std::ostringstream::VTT._4_4_;
  local_a4 = (undefined *)0x8712490;
  *(undefined4 *)((int)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
       std::ostringstream::VTT._8_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)));
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8 = 0x8712540;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0x2000;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  std::locale::locale(local_c8);
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_f8 = 0x8712610;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_f0 = std::string::_S_empty_rep_storage;
  local_a8 = &DAT_0871273c;
  local_ec = 0x200;
  local_cc = 0x10;
  (*(code *)std::stringbuf::vtable._64_4_)();
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  cVar4 = ObjectTemplate::makeScript((ObjectTemplate *)this,param_1);
  if (cVar4 != '\0') {
    iVar15 = *(int *)(this + 0x30);
    cVar4 = *(char *)(iVar15 + 0x1d);
    if (cVar4 != '\0') {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.hasCollisionPhysics ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(bool)cVar4);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      iVar15 = *(int *)(this + 0x30);
    }
    cVar4 = *(char *)(iVar15 + 0x1e);
    if (cVar4 != '\0') {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.hasResponsePhysics ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(bool)cVar4);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      iVar15 = *(int *)(this + 0x30);
    }
    pRVar12 = (RandomDistribution *)(iVar15 + 0x28);
    if ((*(int *)(iVar15 + 0x28) != 0) ||
       (fVar1 = *(float *)(iVar15 + 0x2c),
       (byte)(fVar1 < _DAT_0866d614 |
              (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_0866d614)) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == _DAT_0866d614) << 0xe) >> 8)) != 0x40)) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.timeToLive ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pRVar12);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      iVar15 = *(int *)(this + 0x30);
    }
    pRVar12 = (RandomDistribution *)(iVar15 + 0x3c);
    if ((*(int *)(iVar15 + 0x3c) != 0) ||
       (fVar1 = *(float *)(iVar15 + 0x40),
       (byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) != 0x40)) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.size ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pRVar12);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      iVar15 = *(int *)(this + 0x30);
    }
    pRVar12 = (RandomDistribution *)(iVar15 + 0x50);
    if ((*(int *)(iVar15 + 0x50) != 0) ||
       (fVar1 = *(float *)(iVar15 + 0x54),
       (byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) != 0x40)) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.gravityModifier ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pRVar12);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      iVar15 = *(int *)(this + 0x30);
    }
    pRVar12 = (RandomDistribution *)(iVar15 + 100);
    if ((*(int *)(iVar15 + 100) != 0) ||
       (fVar1 = *(float *)(iVar15 + 0x68),
       (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40)) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.drag ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pRVar12);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    std::ios_base::ios_base(local_190);
    local_194 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_1ec,(streambuf *)(std::ostringstream::VTT + 4));
    local_1ec = &DAT_0871267c;
    local_194 = &DAT_08712690;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_194);
    ref2::operator<<((ostream *)&local_1ec,(OverTimeDistribution *)(*(int *)(this + 0x30) + 0x78));
    if ((local_1bc & 0x10) == 0) {
      std::string::string((string *)local_10c,(string *)&local_198);
    }
    else {
      local_744 = *(uint *)(local_198 + -0xc);
      if (local_1c8 < local_1c4) {
        puVar16 = &local_744;
        local_740 = local_1c0 - (int)local_1c8;
        if (*(uint *)(local_198 + -0xc) <= (uint)(local_1c0 - (int)local_1c8)) {
          puVar16 = &local_740;
        }
        local_744 = *puVar16;
      }
      std::string::string<char*>
                ((string *)local_10c,local_1c8,local_1c8 + local_744,(allocator *)local_1fc);
    }
    iVar2 = *(int *)(local_10c[0] + -0xc);
    LOCK();
    piVar7 = (int *)(local_10c[0] + -4);
    iVar15 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    if (iVar2 != 0) {
      pOVar13 = (OverTimeDistribution *)(*(int *)(this + 0x30) + 0x78);
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.sizeOverTime ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pOVar13);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    std::ios_base::ios_base(local_280);
    local_284 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_2dc,(streambuf *)(std::ostringstream::VTT + 4));
    local_2dc = &DAT_0871267c;
    local_284 = &DAT_08712690;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_284);
    ref2::operator<<((ostream *)&local_2dc,(OverTimeDistribution *)(*(int *)(this + 0x30) + 0x220));
    std::stringbuf::str();
    iVar2 = *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar7 = (int *)(local_1fc[0] + -4);
    iVar15 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    if (iVar2 != 0) {
      pOVar13 = (OverTimeDistribution *)(*(int *)(this + 0x30) + 0x220);
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.gravityModifierOverTime ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pOVar13);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    std::ios_base::ios_base(local_360);
    local_364 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_3bc,(streambuf *)(std::ostringstream::VTT + 4));
    local_3bc = &DAT_0871267c;
    local_364 = &DAT_08712690;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_364);
    ref2::operator<<((ostream *)&local_3bc,(OverTimeDistribution *)(*(int *)(this + 0x30) + 0x3c8));
    std::stringbuf::str();
    iVar2 = *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar7 = (int *)(local_1fc[0] + -4);
    iVar15 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    if (iVar2 != 0) {
      pOVar13 = (OverTimeDistribution *)(*(int *)(this + 0x30) + 0x3c8);
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.dragOverTime ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pOVar13);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    piVar7 = (int *)geom::ParticleSystemTemplate::getTexture
                              (*(ParticleSystemTemplate **)(this + 0x30));
    if (*(int *)(*piVar7 + -0xc) != 0) {
      psVar14 = (string *)
                geom::ParticleSystemTemplate::getTexture(*(ParticleSystemTemplate **)(this + 0x30));
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.texture ");
      poVar6 = std::operator<<(poVar6,psVar14);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      if (this[0x2c] == (SpriteParticleNewTemplate)0x0) {
        bVar19 = false;
        poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.useMipMaps ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,bVar19);
        std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      }
    }
    iVar15 = *(int *)(this + 0x30);
    cVar4 = *(char *)(iVar15 + 0x59c);
    if (cVar4 != '\0') {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.turnsInMovingDirection ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(bool)cVar4);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      iVar15 = *(int *)(this + 0x30);
    }
    pRVar12 = (RandomDistribution *)(iVar15 + 0x5fc);
    poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.initRotation ");
    poVar6 = (ostream *)ref2::operator<<(poVar6,pRVar12);
    std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    cVar4 = geom::ParticleSystemTemplate::getUseUVRotation
                      (*(ParticleSystemTemplate **)(this + 0x30));
    if (cVar4 != '\0') {
      uVar5 = geom::ParticleSystemTemplate::getUseUVRotation
                        (*(ParticleSystemTemplate **)(this + 0x30));
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.useUVRotation ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(bool)uVar5);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    iVar15 = *(int *)(this + 0x30);
    pRVar12 = (RandomDistribution *)(iVar15 + 0x638);
    if ((*(int *)(iVar15 + 0x638) != 0) ||
       (fVar1 = *(float *)(iVar15 + 0x63c),
       (byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) != 0x40)) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.XYSizeRatio ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pRVar12);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      iVar15 = *(int *)(this + 0x30);
    }
    if (*(int *)(iVar15 + 0x590) != 0x10) {
      std::operator<<((ostream *)&local_fc,"ObjectTemplate.srcBlendMode ");
      rend::typeToStream();
      std::ostream::operator<<((ostream *)&local_fc,std::endl<char,std::char_traits<char>>);
      iVar15 = *(int *)(this + 0x30);
    }
    if (*(int *)(iVar15 + 0x590) != 0x20) {
      std::operator<<((ostream *)&local_fc,"ObjectTemplate.destBlendMode ");
      rend::typeToStream();
      std::ostream::operator<<((ostream *)&local_fc,std::endl<char,std::char_traits<char>>);
      iVar15 = *(int *)(this + 0x30);
    }
    pRVar12 = (RandomDistribution *)(iVar15 + 0x64c);
    if ((*(int *)(iVar15 + 0x64c) != 0) ||
       (fVar1 = *(float *)(iVar15 + 0x650),
       (byte)(fVar1 < 1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 1.0) << 0xe) >> 8)) != 0x40)) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.rotationSpeed ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pRVar12);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    std::ios_base::ios_base(local_440);
    local_444 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_49c,(streambuf *)(std::ostringstream::VTT + 4));
    local_49c = &DAT_0871267c;
    local_444 = &DAT_08712690;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_444);
    ref2::operator<<((ostream *)&local_49c,(OverTimeDistribution *)(*(int *)(this + 0x30) + 0x660));
    std::stringbuf::str();
    iVar2 = *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar7 = (int *)(local_1fc[0] + -4);
    iVar15 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    if (iVar2 != 0) {
      pOVar13 = (OverTimeDistribution *)(*(int *)(this + 0x30) + 0x660);
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.XYSizeRatioOverTime ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pOVar13);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    std::ios_base::ios_base(local_520);
    local_524 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_57c,(streambuf *)(std::ostringstream::VTT + 4));
    local_57c = &DAT_0871267c;
    local_524 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_578);
    std::ios::init((EVP_PKEY_CTX *)&local_524);
    ref2::operator<<((ostream *)&local_57c,(OverTimeDistribution *)(*(int *)(this + 0x30) + 0x808));
    std::stringbuf::str();
    iVar2 = *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar7 = (int *)(local_1fc[0] + -4);
    iVar15 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    if (iVar2 != 0) {
      pOVar13 = (OverTimeDistribution *)(*(int *)(this + 0x30) + 0x808);
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.rotationSpeedOverTime ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pOVar13);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    pOVar8 = (OverTimeVec4Distribution *)(*(int *)(this + 0x30) + 0xb58);
    poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.colorRGBAOverTime ");
    poVar6 = (ostream *)ref2::operator<<(poVar6,pOVar8);
    std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    iVar15 = *(int *)(this + 0x30);
    pRVar12 = (RandomDistribution *)(iVar15 + 0x11f8);
    if ((*(int *)(iVar15 + 0x11f8) != 0) ||
       (fVar1 = *(float *)(iVar15 + 0x11fc),
       (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40)) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.alphaTestRef ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pRVar12);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    std::ios_base::ios_base(local_600);
    local_604 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_65c,(streambuf *)(std::ostringstream::VTT + 4));
    local_65c = &DAT_0871267c;
    local_604 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_658,0x10);
    std::ios::init((EVP_PKEY_CTX *)&local_604);
    ref2::operator<<((ostream *)&local_65c,(OverTimeDistribution *)(*(int *)(this + 0x30) + 0x3c8));
    std::stringbuf::str();
    iVar2 = *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar7 = (int *)(local_1fc[0] + -4);
    iVar15 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    puVar17 = &stack0xfffff8a0;
    if (iVar2 != 0) {
      pOVar13 = (OverTimeDistribution *)(*(int *)(this + 0x30) + 0x120c);
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.alphaTestRefOverTime ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pOVar13);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    cVar4 = *(char *)(*(int *)(this + 0x30) + 0x13c8);
    if (cVar4 != '\0') {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.hasStaticColor ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(bool)cVar4);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    }
    uVar9 = geom::ParticleSystemTemplate::getNumAnimationFrames
                      (*(ParticleSystemTemplate **)(this + 0x30));
    uVar18 = extraout_ECX;
    if (1 < uVar9) {
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.numAnimationFrames ");
      uVar11 = geom::ParticleSystemTemplate::getNumAnimationFrames
                         (*(ParticleSystemTemplate **)(this + 0x30));
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar11);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      pRVar12 = (RandomDistribution *)(*(int *)(this + 0x30) + 0x610);
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.initAnimationFrame ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pRVar12);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      pRVar12 = (RandomDistribution *)(*(int *)(this + 0x30) + 0x624);
      poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.animationSpeed ");
      poVar6 = (ostream *)ref2::operator<<(poVar6,pRVar12);
      std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      std::ios_base::ios_base(local_6e0);
      local_6e4 = (undefined *)0x8712490;
      uVar18 = 0;
      std::ostream::ostream((ostream *)&local_73c,(streambuf *)(std::ostringstream::VTT + 4));
      local_73c = &DAT_0871267c;
      local_6e4 = &DAT_08712690;
      std::stringbuf::stringbuf((stringbuf *)local_738,0x10,uVar18);
      std::ios::init((EVP_PKEY_CTX *)&local_6e4);
      ref2::operator<<((ostream *)&local_73c,(OverTimeDistribution *)(*(int *)(this + 0x30) + 0x9b0)
                      );
      std::stringbuf::str();
      iVar2 = *(int *)(local_1fc[0] + -0xc);
      LOCK();
      piVar7 = (int *)(local_1fc[0] + -4);
      iVar15 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar15 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
      }
      puVar17 = &stack0xfffff89c;
      if (iVar2 != 0) {
        pOVar13 = (OverTimeDistribution *)(*(int *)(this + 0x30) + 0x9b0);
        poVar6 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.animationSpeedOverTime ");
        poVar6 = (ostream *)ref2::operator<<(poVar6,pOVar13);
        std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
      }
      this = (SpriteParticleNewTemplate *)local_1fc;
      local_73c = &DAT_0871267c;
      local_6e4 = &DAT_08712690;
      local_738[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_6e8 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_738);
      std::ostream::~ostream((ostream *)&local_73c);
      std::ios::~ios((ios *)&local_6e4);
      uVar18 = extraout_ECX_00;
    }
    *(undefined4 *)(puVar17 + -4) = uVar18;
    *(undefined4 *)(puVar17 + -8) = uVar18;
    *(undefined4 **)(puVar17 + -0xc) = &local_f8;
    *(int **)(puVar17 + -0x10) = local_1fc;
    *(undefined4 *)(puVar17 + -0x14) = 0x821447d;
    std::stringbuf::str();
    iVar15 = *(int *)(local_1fc[0] + -0xc);
    *(undefined1 *)(iVar15 + local_1fc[0]) = std::string::_Rep::_S_terminal;
    iVar2 = *(int *)param_1;
    *(int *)(puVar17 + -0xc) = iVar15;
    *(int *)(puVar17 + -0x10) = local_1fc[0];
    *(IStream **)(puVar17 + -0x14) = param_1;
    pcVar3 = *(code **)(iVar2 + 0x10);
    *(undefined4 *)(puVar17 + -0x18) = 0x82144a1;
    iVar10 = (*pcVar3)();
    iVar15 = *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar7 = (int *)(local_1fc[0] + -4);
    iVar2 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      *(SpriteParticleNewTemplate **)(puVar17 + -8) = this;
      *(SpriteParticleNewTemplate **)(puVar17 + -0xc) = this;
      *(int **)(puVar17 + -0x10) = local_10c;
      *(int *)(puVar17 + -0x14) = local_1fc[0] + -0xc;
      *(undefined4 *)(puVar17 + -0x18) = 0x82147a9;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar17 + -0x14));
      local_1fc[0] = extraout_EDX;
    }
    *(int *)(puVar17 + -8) = local_1fc[0];
    *(int *)(puVar17 + -0xc) = local_1fc[0];
    *(int **)(puVar17 + -0x10) = local_10c;
    *(int *)(puVar17 + -0x14) = local_608 + -0xc;
    local_65c = &DAT_0871267c;
    local_604 = &DAT_08712690;
    local_658[0] = 0x8712610;
    *(undefined4 *)(puVar17 + -0x18) = 0x82144fd;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar17 + -0x14));
    *(undefined4 **)(puVar17 + -0x14) = local_658;
    *(undefined4 *)(puVar17 + -0x18) = 0x821450b;
    std::streambuf::~streambuf(*(streambuf **)(puVar17 + -0x14));
    *(undefined4 *)(puVar17 + -0x10) = 0x87123ec;
    *(undefined ***)(puVar17 + -0x14) = &local_65c;
    *(undefined4 *)(puVar17 + -0x18) = 0x821451e;
    std::ostream::~ostream(*(ostream **)(puVar17 + -0x14));
    *(undefined ***)(puVar17 + -0x14) = &local_604;
    *(undefined4 *)(puVar17 + -0x18) = 0x821452c;
    std::ios::~ios(*(ios **)(puVar17 + -0x14));
    *(int **)(puVar17 + -0x10) = local_10c;
    *(int *)(puVar17 + -0x14) = local_528 + -0xc;
    local_57c = &DAT_0871267c;
    local_524 = &DAT_08712690;
    local_578[0] = 0x8712610;
    *(undefined4 *)(puVar17 + -0x18) = 0x8214562;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar17 + -0x14));
    *(undefined4 **)(puVar17 + -0x14) = local_578;
    *(undefined4 *)(puVar17 + -0x18) = 0x8214570;
    std::streambuf::~streambuf(*(streambuf **)(puVar17 + -0x14));
    *(undefined4 *)(puVar17 + -0x10) = 0x87123ec;
    *(undefined ***)(puVar17 + -0x14) = &local_57c;
    *(undefined4 *)(puVar17 + -0x18) = 0x8214583;
    std::ostream::~ostream(*(ostream **)(puVar17 + -0x14));
    *(undefined ***)(puVar17 + -0x14) = &local_524;
    *(undefined4 *)(puVar17 + -0x18) = 0x8214591;
    std::ios::~ios(*(ios **)(puVar17 + -0x14));
    *(int **)(puVar17 + -0x10) = local_10c;
    *(int *)(puVar17 + -0x14) = local_448 + -0xc;
    local_49c = &DAT_0871267c;
    local_444 = &DAT_08712690;
    local_498[0] = 0x8712610;
    *(undefined4 *)(puVar17 + -0x18) = 0x82145c7;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar17 + -0x14));
    *(undefined4 **)(puVar17 + -0x14) = local_498;
    *(undefined4 *)(puVar17 + -0x18) = 0x82145d5;
    std::streambuf::~streambuf(*(streambuf **)(puVar17 + -0x14));
    *(undefined4 *)(puVar17 + -0x10) = 0x87123ec;
    *(undefined ***)(puVar17 + -0x14) = &local_49c;
    *(undefined4 *)(puVar17 + -0x18) = 0x82145e8;
    std::ostream::~ostream(*(ostream **)(puVar17 + -0x14));
    *(undefined ***)(puVar17 + -0x14) = &local_444;
    *(undefined4 *)(puVar17 + -0x18) = 0x82145f6;
    std::ios::~ios(*(ios **)(puVar17 + -0x14));
    *(int **)(puVar17 + -0x10) = local_10c;
    *(int *)(puVar17 + -0x14) = local_368 + -0xc;
    local_3bc = &DAT_0871267c;
    local_364 = &DAT_08712690;
    local_3b8[0] = 0x8712610;
    *(undefined4 *)(puVar17 + -0x18) = 0x821462c;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar17 + -0x14));
    *(undefined4 **)(puVar17 + -0x14) = local_3b8;
    *(undefined4 *)(puVar17 + -0x18) = 0x821463a;
    std::streambuf::~streambuf(*(streambuf **)(puVar17 + -0x14));
    *(undefined4 *)(puVar17 + -0x10) = 0x87123ec;
    *(undefined ***)(puVar17 + -0x14) = &local_3bc;
    *(undefined4 *)(puVar17 + -0x18) = 0x821464d;
    std::ostream::~ostream(*(ostream **)(puVar17 + -0x14));
    *(undefined ***)(puVar17 + -0x14) = &local_364;
    *(undefined4 *)(puVar17 + -0x18) = 0x821465b;
    std::ios::~ios(*(ios **)(puVar17 + -0x14));
    *(int **)(puVar17 + -0x10) = local_10c;
    *(int *)(puVar17 + -0x14) = local_288 + -0xc;
    local_2dc = &DAT_0871267c;
    local_284 = &DAT_08712690;
    local_2d8[0] = 0x8712610;
    *(undefined4 *)(puVar17 + -0x18) = 0x8214691;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar17 + -0x14));
    *(undefined4 **)(puVar17 + -0x14) = local_2d8;
    *(undefined4 *)(puVar17 + -0x18) = 0x821469f;
    std::streambuf::~streambuf(*(streambuf **)(puVar17 + -0x14));
    *(undefined4 *)(puVar17 + -0x10) = 0x87123ec;
    *(undefined ***)(puVar17 + -0x14) = &local_2dc;
    *(undefined4 *)(puVar17 + -0x18) = 0x82146b2;
    std::ostream::~ostream(*(ostream **)(puVar17 + -0x14));
    *(undefined ***)(puVar17 + -0x14) = &local_284;
    *(undefined4 *)(puVar17 + -0x18) = 0x82146c0;
    std::ios::~ios(*(ios **)(puVar17 + -0x14));
    *(int **)(puVar17 + -0x10) = local_10c;
    *(int *)(puVar17 + -0x14) = local_198 + -0xc;
    local_1ec = &DAT_0871267c;
    local_194 = &DAT_08712690;
    local_1e8[0] = 0x8712610;
    *(undefined4 *)(puVar17 + -0x18) = 0x82146f6;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar17 + -0x14));
    *(undefined4 **)(puVar17 + -0x14) = local_1e8;
    *(undefined4 *)(puVar17 + -0x18) = 0x8214704;
    std::streambuf::~streambuf(*(streambuf **)(puVar17 + -0x14));
    *(undefined4 *)(puVar17 + -0x10) = 0x87123ec;
    *(undefined ***)(puVar17 + -0x14) = &local_1ec;
    *(undefined4 *)(puVar17 + -0x18) = 0x8214717;
    std::ostream::~ostream(*(ostream **)(puVar17 + -0x14));
    *(undefined ***)(puVar17 + -0x14) = &local_194;
    *(undefined4 *)(puVar17 + -0x18) = 0x8214725;
    std::ios::~ios(*(ios **)(puVar17 + -0x14));
    *(int **)(puVar17 + -0x10) = local_10c;
    *(undefined1 **)(puVar17 + -0x14) = local_a8 + -0xc;
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8 = 0x8712610;
    *(undefined4 *)(puVar17 + -0x18) = 0x821475b;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar17 + -0x14));
    *(undefined4 **)(puVar17 + -0x14) = &local_f8;
    *(undefined4 *)(puVar17 + -0x18) = 0x8214769;
    std::streambuf::~streambuf(*(streambuf **)(puVar17 + -0x14));
    *(undefined4 *)(puVar17 + -0x10) = 0x87123ec;
    *(undefined ***)(puVar17 + -0x14) = &local_fc;
    *(undefined4 *)(puVar17 + -0x18) = 0x821477c;
    std::ostream::~ostream(*(ostream **)(puVar17 + -0x14));
    *(undefined ***)(puVar17 + -0x14) = &local_a4;
    *(undefined4 *)(puVar17 + -0x18) = 0x821478d;
    std::ios::~ios(*(ios **)(puVar17 + -0x14));
    return iVar10 == iVar15;
  }
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8 = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)&local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return false;
}

