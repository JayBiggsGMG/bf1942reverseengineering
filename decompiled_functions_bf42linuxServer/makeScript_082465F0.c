// Original: makeScript
// Cleaned: makeScript
// Address: 0x082465F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::EngineTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall dice::ref2::world::EngineTemplate::makeScript(EngineTemplate *this,IStream *param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  ostream *poVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  undefined4 uVar8;
  char *pcVar9;
  code *pcVar10;
  uint local_124;
  uint local_120;
  allocator local_11c [16];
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
  char *local_d8;
  char *local_d4;
  int local_d0;
  uint local_cc;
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
  local_d8 = (char *)0x0;
  local_d4 = (char *)0x0;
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
  cVar3 = RotationalBundleTemplate::makeScript((RotationalBundleTemplate *)this,param_1);
  if (cVar3 == '\0') {
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
    bVar7 = false;
  }
  else {
    pcVar10 = std::endl<char,std::char_traits<char>>;
    uVar8 = *(undefined4 *)(this + 0x524);
    poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setEngineType ");
    poVar4 = (ostream *)world::operator<<(poVar4,uVar8);
    std::ostream::operator<<(poVar4,pcVar10);
    poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setTorque ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x368));
    std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setDifferential ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x364));
    std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    if (*(int *)(this + 0x360) != 1) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setNumberOfGears ");
      if (((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 8) == 0)) {
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(ulong *)(this + 0x360));
      }
      else {
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(ulong *)(this + 0x360));
      }
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x36c);
    if ((byte)(fVar2 < _DAT_0867460c |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_0867460c)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_0867460c) << 0xe) >> 8)) != 0x40) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setGearUp ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x36c));
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x370);
    if ((byte)(fVar2 < _DAT_08674bb0 |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_08674bb0)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_08674bb0) << 0xe) >> 8)) != 0x40) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setGearDown ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x370));
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x374);
    if ((byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setGearChangeTime ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x374));
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x520);
    if ((byte)(fVar2 < _DAT_086644ac |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_086644ac)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_086644ac) << 0xe) >> 8)) != 0x40) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setNoPropellerEffectAtSpeed ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x520));
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
    fVar2 = *(float *)(this + 0x528);
    if ((byte)(fVar2 < _DAT_086648ec |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_086648ec)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
      poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.HeatIncrement ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x528));
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
      fVar2 = *(float *)(this + 0x52c);
      if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
        poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.CoolingFactor ");
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,(double)*(float *)(this + 0x52c));
        std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
      }
      if (*(int *)(this + 0x530) != 4) {
        if (*(int *)(this + 0x530) == 5) {
          pcVar9 = "ObjectTemplate.setHeatBarType G";
        }
        else {
          pcVar9 = "ObjectTemplate.setHeatBarType B";
        }
        pcVar10 = std::endl<char,std::char_traits<char>>;
        poVar4 = std::operator<<((ostream *)&local_fc,pcVar9);
        std::ostream::operator<<(poVar4,pcVar10);
      }
      if (this[0x534] == (EngineTemplate)0x0) {
        pcVar10 = std::endl<char,std::char_traits<char>>;
        poVar4 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.InverseHeatBar 1");
        std::ostream::operator<<(poVar4,pcVar10);
      }
    }
    if ((local_cc & 0x10) == 0) {
      std::string::string((string *)local_10c,(string *)&local_a8);
    }
    else {
      local_124 = *(uint *)(local_a8 + -0xc);
      if (local_d8 < local_d4) {
        puVar6 = &local_124;
        local_120 = local_d0 - (int)local_d8;
        if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
          puVar6 = &local_120;
        }
        local_124 = *puVar6;
      }
      std::string::string<char*>((string *)local_10c,local_d8,local_d8 + local_124,local_11c);
    }
    iVar5 = *(int *)(local_10c[0] + -0xc);
    *(undefined1 *)(iVar5 + local_10c[0]) = std::string::_Rep::_S_terminal;
    iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar5,this);
    bVar7 = iVar5 == *(int *)(local_10c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    local_fc = &DAT_0871267c;
    local_a4 = &DAT_08712690;
    local_f8 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_f8);
    std::ostream::~ostream((ostream *)&local_fc);
    std::ios::~ios((ios *)&local_a4);
  }
  return bVar7;
}

