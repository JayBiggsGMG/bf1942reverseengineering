// Original: makeScript
// Cleaned: makeScript
// Address: 0x08256EA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SpringTemplate::makeScript(dice::ref2::io::IStream*) */

bool __thiscall dice::ref2::world::SpringTemplate::makeScript(SpringTemplate *this,IStream *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  ostream *poVar5;
  int iVar6;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *extraout_ECX_01;
  allocator *paVar7;
  allocator *extraout_ECX_02;
  allocator *extraout_ECX_03;
  uint *puVar8;
  bool bVar9;
  SpringTemplate *pSVar10;
  code *pcVar11;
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
  
  cVar4 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
  bVar9 = false;
  if (cVar4 != '\0') {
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
    fVar2 = *(float *)(this + 0x150);
    if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) ||
        (fVar3 = *(float *)(this + 0x154),
        (byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       (paVar7 = extraout_ECX,
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pSVar10 = this + 0x150;
      pcVar11 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setPositionalFixation ");
      poVar5 = ref2::operator<<(poVar5,(BaseVector3 *)pSVar10);
      std::ostream::operator<<(poVar5,pcVar11);
      paVar7 = extraout_ECX_00;
    }
    fVar2 = *(float *)(this + 0x15c);
    if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) ||
        (fVar3 = *(float *)(this + 0x160),
        (byte)(fVar3 < 1.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == 1.0) << 0xe) >> 8)) != 0x40)) ||
       ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) {
      pSVar10 = this + 0x15c;
      pcVar11 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setAxisFixation ");
      poVar5 = ref2::operator<<(poVar5,(BaseVector3 *)pSVar10);
      std::ostream::operator<<(poVar5,pcVar11);
      paVar7 = extraout_ECX_01;
    }
    fVar2 = *(float *)(this + 0x16c);
    if ((byte)(fVar2 < 1.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 1.0) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setStrength ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x16c));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      paVar7 = extraout_ECX_03;
    }
    fVar2 = *(float *)(this + 0x168);
    if ((byte)(fVar2 < _DAT_086648e8 |
               (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_086648e8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == _DAT_086648e8) << 0xe) >> 8)) != 0x40) {
      poVar5 = std::operator<<((ostream *)&local_fc,"ObjectTemplate.setDamping ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(this + 0x168));
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      paVar7 = extraout_ECX_02;
    }
    if ((local_cc & 0x10) == 0) {
      std::string::string((string *)local_10c,(string *)&local_a8);
    }
    else {
      local_124 = *(uint *)(local_a8 + -0xc);
      if (local_d8 < local_d4) {
        puVar8 = &local_124;
        local_120 = local_d0 - (int)local_d8;
        if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
          puVar8 = &local_120;
        }
        local_124 = *puVar8;
      }
      paVar7 = local_11c;
      std::string::string<char*>((string *)local_10c,local_d8,local_d8 + local_124,paVar7);
    }
    iVar6 = *(int *)(local_10c[0] + -0xc);
    *(undefined1 *)(iVar6 + local_10c[0]) = std::string::_Rep::_S_terminal;
    iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar6,paVar7);
    bVar9 = iVar6 == *(int *)(local_10c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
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
  return bVar9;
}

