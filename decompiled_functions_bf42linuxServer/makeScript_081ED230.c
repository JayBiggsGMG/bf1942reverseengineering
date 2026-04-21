// Original: makeScript
// Cleaned: makeScript
// Address: 0x081ED230


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::EmitterTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::EmitterTemplate::makeScript(EmitterTemplate *this,IStream *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  ostream *poVar5;
  undefined4 uVar6;
  undefined3 uVar8;
  int iVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  uint *puVar9;
  bool bVar10;
  EmitterTemplate EVar11;
  EmitterTemplate *pEVar12;
  OverTimeDistribution *pOVar13;
  code *pcVar14;
  undefined4 uVar15;
  uint local_204;
  uint local_200;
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
  *(undefined4 *)((ostream *)&local_fc + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
       std::ostringstream::VTT._8_4_;
  std::ios::init((EVP_PKEY_CTX *)((ostream *)&local_fc + *(int *)((int)local_fc + -0xc)));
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
  (*(code *)std::stringbuf::vtable._64_4_)(&local_f8,0);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  cVar4 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  if (cVar4 == '\0') {
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
    bVar10 = false;
  }
  else {
    pEVar12 = this + 0x330;
    pcVar14 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.template ");
    poVar5 = std::operator<<(poVar5,(string *)pEVar12);
    std::ostream::operator<<(poVar5,pcVar14);
    EVar11 = this[0x135];
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.looping ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    EVar11 = this[0x13c];
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.startAtCreation ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    EVar11 = this[0x136];
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.addEmitterSpeed ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      std::ostream::operator<<(poVar5,pcVar14);
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.emitterSpeedScale ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x138));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x140);
    if ((byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.startProbability ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x140));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x148);
    if ((byte)(fVar2 < _DAT_0867d428 |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_0867d428)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_0867d428) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.lodDistance ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x148));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    pEVar12 = this + 0x14c;
    if (((*(int *)(this + 0x14c) != 0) ||
        (fVar2 = *(float *)(this + 0x150),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x154),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.delay ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x160;
    if (((*(int *)(this + 0x160) != 0) ||
        (fVar2 = *(float *)(this + 0x164),
        (byte)(fVar2 < _DAT_0866d614 |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_0866d614)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_0866d614) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x168),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.timeToLive ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x174;
    if (((*(int *)(this + 0x174) != 0) ||
        (fVar2 = *(float *)(this + 0x178),
        (byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x17c),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.intensity ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    std::ios_base::ios_base(local_190);
    local_194 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_1ec,(streambuf *)(std::ostringstream::VTT + 4));
    local_1ec = &DAT_0871267c;
    local_194 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_1e8,0x10);
    std::ios::init((EVP_PKEY_CTX *)&local_194);
    pOVar13 = (OverTimeDistribution *)(this + 0x188);
    ref2::operator<<((ostream *)&local_1ec,pOVar13);
    if ((local_1bc & 0x10) == 0) {
      std::string::string((string *)local_10c,(string *)&local_198);
    }
    else {
      local_204 = *(uint *)(local_198 + -0xc);
      if (local_1c8 < local_1c4) {
        puVar9 = &local_204;
        local_200 = local_1c0 - (int)local_1c8;
        if (*(uint *)(local_198 + -0xc) <= (uint)(local_1c0 - (int)local_1c8)) {
          puVar9 = &local_200;
        }
        local_204 = *puVar9;
      }
      std::string::string<char*>
                ((string *)local_10c,local_1c8,local_1c8 + local_204,(allocator *)local_1fc);
    }
    iVar3 = *(int *)(local_10c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    if (iVar3 != 0) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.intensityOverTime ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,pOVar13);
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x144);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.IntensityAtSpeed ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x144));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    EVar11 = this[0x334];
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.useCameraOrientation ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x34c;
    if (((*(int *)(this + 0x34c) != 0) ||
        (fVar2 = *(float *)(this + 0x350),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x354),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.relativePositionInDof ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x360;
    if (((*(int *)(this + 0x360) != 0) ||
        (fVar2 = *(float *)(this + 0x364),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x368),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.relativePositionInUp ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x374;
    if (((*(int *)(this + 0x374) != 0) ||
        (fVar2 = *(float *)(this + 0x378),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x37c),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.relativePositionInRight ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x388;
    if (((*(int *)(this + 0x388) != 0) ||
        (fVar2 = *(float *)(this + 0x38c),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x390),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.positionalSpeedInDof ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x39c;
    if (((*(int *)(this + 0x39c) != 0) ||
        (fVar2 = *(float *)(this + 0x3a0),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x3a4),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.positionalSpeedInUp ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x3b0;
    if (((*(int *)(this + 0x3b0) != 0) ||
        (fVar2 = *(float *)(this + 0x3b4),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x3b8),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.positionalSpeedInRight ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x3c4;
    if (((*(int *)(this + 0x3c4) != 0) ||
        (fVar2 = *(float *)(this + 0x3c8),
        (byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x3cc),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.rotationalSpeedInDof ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x3d8;
    if (((*(int *)(this + 0x3d8) != 0) ||
        (fVar2 = *(float *)(this + 0x3dc),
        (byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x3e0),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.rotationalSpeedInUp ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x3ec;
    if (((*(int *)(this + 0x3ec) != 0) ||
        (fVar2 = *(float *)(this + 0x3f0),
        (byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40)) ||
       (fVar2 = *(float *)(this + 0x3f4),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.rotationalSpeedInRight ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pEVar12 = this + 0x400;
    pcVar14 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.startRotation ");
    poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)pEVar12);
    uVar6 = std::ostream::operator<<(poVar5,pcVar14);
    EVar11 = this[0x414];
    uVar8 = (undefined3)((uint)uVar6 >> 8);
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.hasOverDamage ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      std::ostream::operator<<(poVar5,pcVar14);
      uVar8 = extraout_var_04;
    }
    EVar11 = this[0x415];
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.noPhysics ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      std::ostream::operator<<(poVar5,pcVar14);
      uVar8 = extraout_var_03;
    }
    EVar11 = this[0x416];
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.addChild ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      std::ostream::operator<<(poVar5,pcVar14);
      uVar8 = extraout_var_02;
    }
    EVar11 = this[0x417];
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.showInFirstPerson ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      std::ostream::operator<<(poVar5,pcVar14);
      uVar8 = extraout_var_01;
    }
    EVar11 = this[0x418];
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.showInThirdPerson ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      std::ostream::operator<<(poVar5,pcVar14);
      uVar8 = extraout_var_00;
    }
    EVar11 = this[0x419];
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.moveToWaterSurface ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      std::ostream::operator<<(poVar5,pcVar14);
      uVar8 = extraout_var;
    }
    EVar11 = this[0x41a];
    uVar6 = CONCAT31(uVar8,EVar11);
    if (EVar11 != (EmitterTemplate)0x0) {
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.IsSpawnEffect ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)EVar11);
      uVar6 = std::ostream::operator<<(poVar5,pcVar14);
    }
    uVar15 = uVar6;
    std::stringbuf::str();
    iVar7 = *(int *)(local_1fc[0] + -0xc);
    *(undefined1 *)(iVar7 + local_1fc[0]) = std::string::_Rep::_S_terminal;
    iVar7 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_1fc[0],iVar7,uVar15,uVar6);
    bVar10 = iVar7 == *(int *)(local_1fc[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_1fc[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -0xc));
    }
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
  return bVar10;
}

