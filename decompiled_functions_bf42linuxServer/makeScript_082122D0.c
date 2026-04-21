// Original: makeScript
// Cleaned: makeScript
// Address: 0x082122D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ParticleTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::ParticleTemplate::makeScript(ParticleTemplate *this,IStream *param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  ostream *poVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  OverTimeDistribution *pOVar8;
  bool bVar9;
  ParticleTemplate PVar10;
  ParticleTemplate *pPVar11;
  int iVar12;
  code *pcVar13;
  undefined4 uVar14;
  uint local_4a4;
  uint local_4a0;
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
  (*(code *)std::stringbuf::vtable._64_4_)(&local_f8,0,0);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  cVar3 = ObjectTemplate::makeScript((ObjectTemplate *)this,param_1);
  if (cVar3 == '\0') {
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
    bVar9 = false;
  }
  else {
    pPVar11 = this + 0x2c;
    if (*(int *)(*(int *)(this + 0x2c) + -0xc) != 0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.geometry ");
      poVar4 = std::operator<<(poVar4,(string *)pPVar11);
      std::ostream::operator<<(poVar4,pcVar13);
    }
    PVar10 = this[0x34];
    if (PVar10 != (ParticleTemplate)0x0) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.hasCollisionPhysics ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(bool)PVar10);
      std::ostream::operator<<(poVar4,pcVar13);
    }
    pPVar11 = this + 0x44;
    if ((*(int *)(this + 0x44) != 0) ||
       (fVar2 = *(float *)(this + 0x48),
       (byte)(fVar2 < _DAT_0866d614 |
              (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_0866d614)) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == _DAT_0866d614) << 0xe) >> 8)) != 0x40)) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.timeToLive ");
      poVar4 = (ostream *)ref2::operator<<(poVar4,(RandomDistribution *)pPVar11);
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    pPVar11 = this + 0x58;
    if ((*(int *)(this + 0x58) != 0) ||
       (fVar2 = *(float *)(this + 0x5c),
       (byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40)) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.size ");
      poVar4 = (ostream *)ref2::operator<<(poVar4,(RandomDistribution *)pPVar11);
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    pPVar11 = this + 0x6c;
    if ((*(int *)(this + 0x6c) != 0) ||
       (fVar2 = *(float *)(this + 0x70),
       (byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40)) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.gravityModifier ");
      poVar4 = (ostream *)ref2::operator<<(poVar4,(RandomDistribution *)pPVar11);
      std::ostream::operator<<(poVar4,pcVar13);
    }
    pPVar11 = this + 0x80;
    if ((*(int *)(this + 0x80) != 0) ||
       (fVar2 = *(float *)(this + 0x84),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar13 = std::endl<char,std::char_traits<char>>;
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.drag ");
      poVar4 = (ostream *)ref2::operator<<(poVar4,(RandomDistribution *)pPVar11);
      std::ostream::operator<<(poVar4,pcVar13);
    }
    fVar2 = *(float *)(this + 0x38);
    if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) ||
        (fVar2 = *(float *)(this + 0x3c),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x40),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pPVar11 = this + 0x38;
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.sizeModifier ");
      poVar4 = ref2::operator<<(poVar4,(BaseVector3 *)pPVar11);
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    std::ios_base::ios_base(local_190);
    local_194 = (undefined *)0x8712490;
    uVar14 = 0;
    std::ostream::ostream((ostream *)&local_1ec,(streambuf *)(std::ostringstream::VTT + 4));
    local_1ec = &DAT_0871267c;
    local_194 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_1e8,0x10,uVar14);
    std::ios::init((EVP_PKEY_CTX *)&local_194);
    pOVar8 = (OverTimeDistribution *)(this + 0x23c);
    ref2::operator<<((ostream *)&local_1ec,pOVar8);
    if ((local_1bc & 0x10) == 0) {
      std::string::string((string *)local_10c,(string *)&local_198);
    }
    else {
      local_4a4 = *(uint *)(local_198 + -0xc);
      if (local_1c8 < local_1c4) {
        puVar7 = &local_4a4;
        local_4a0 = local_1c0 - (int)local_1c8;
        if (*(uint *)(local_198 + -0xc) <= (uint)(local_1c0 - (int)local_1c8)) {
          puVar7 = &local_4a0;
        }
        local_4a4 = *puVar7;
      }
      std::string::string<char*>
                ((string *)local_10c,local_1c8,local_1c8 + local_4a4,(allocator *)local_1fc);
    }
    iVar12 = *(int *)(local_10c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    if (iVar12 != 0) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.sizeOverTime ");
      poVar4 = (ostream *)ref2::operator<<(poVar4,pOVar8);
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    std::ios_base::ios_base(local_280);
    local_284 = (undefined *)0x8712490;
    uVar14 = 0;
    std::ostream::ostream((ostream *)&local_2dc,(streambuf *)(std::ostringstream::VTT + 4));
    pOVar8 = (OverTimeDistribution *)(this + 0x3e4);
    local_2dc = &DAT_0871267c;
    local_284 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_2d8,0x10,uVar14);
    std::ios::init((EVP_PKEY_CTX *)&local_284);
    ref2::operator<<((ostream *)&local_2dc,pOVar8);
    std::stringbuf::str();
    iVar12 = *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_1fc[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    if (iVar12 != 0) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.gravityModifierOverTime ");
      poVar4 = (ostream *)ref2::operator<<(poVar4,pOVar8);
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    std::ios_base::ios_base(local_360);
    local_364 = (undefined *)0x8712490;
    uVar14 = 0;
    std::ostream::ostream((ostream *)&local_3bc,(streambuf *)(std::ostringstream::VTT + 4));
    pOVar8 = (OverTimeDistribution *)(this + 0x58c);
    local_3bc = &DAT_0871267c;
    local_364 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_3b8,0x10,uVar14);
    std::ios::init((EVP_PKEY_CTX *)&local_364);
    ref2::operator<<((ostream *)&local_3bc,pOVar8);
    std::stringbuf::str();
    iVar12 = *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_1fc[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    if (iVar12 != 0) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.dragOverTime ");
      poVar4 = (ostream *)ref2::operator<<(poVar4,pOVar8);
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    pOVar8 = (OverTimeDistribution *)(this + 0x94);
    std::ios_base::ios_base(local_440);
    local_444 = (undefined *)0x8712490;
    uVar14 = 0;
    std::ostream::ostream((ostream *)&local_49c,(streambuf *)(std::ostringstream::VTT + 4));
    local_49c = &DAT_0871267c;
    local_444 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_498,0x10,uVar14);
    std::ios::init((EVP_PKEY_CTX *)&local_444);
    ref2::operator<<((ostream *)&local_49c,pOVar8);
    std::stringbuf::str();
    iVar12 = *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_1fc[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar6 = local_1fc[0];
    if (iVar5 < 1) {
      iVar6 = std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    if (iVar12 != 0) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.alphaOverTime ");
      poVar4 = (ostream *)ref2::operator<<(poVar4,pOVar8);
      iVar6 = std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    iVar12 = iVar6;
    std::stringbuf::str();
    iVar5 = *(int *)(local_1fc[0] + -0xc);
    *(undefined1 *)(iVar5 + local_1fc[0]) = std::string::_Rep::_S_terminal;
    iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_1fc[0],iVar5,iVar6,iVar12);
    bVar9 = iVar5 == *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_1fc[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
    local_49c = &DAT_0871267c;
    local_444 = &DAT_08712690;
    local_498[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_448 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_498);
    std::ostream::~ostream((ostream *)&local_49c);
    std::ios::~ios((ios *)&local_444);
    local_3bc = &DAT_0871267c;
    local_364 = &DAT_08712690;
    local_3b8[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_368 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_3b8);
    std::ostream::~ostream((ostream *)&local_3bc);
    std::ios::~ios((ios *)&local_364);
    local_2dc = &DAT_0871267c;
    local_284 = &DAT_08712690;
    local_2d8[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_288 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_2d8);
    std::ostream::~ostream((ostream *)&local_2dc);
    std::ios::~ios((ios *)&local_284);
    local_1ec = &DAT_0871267c;
    local_194 = &DAT_08712690;
    local_1e8[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_198 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1e8);
    std::ostream::~ostream((ostream *)&local_1ec);
    std::ios::~ios((ios *)&local_194);
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
  }
  return bVar9;
}

