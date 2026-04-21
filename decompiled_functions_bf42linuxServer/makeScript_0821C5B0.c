// Original: makeScript
// Cleaned: makeScript
// Address: 0x0821C5B0


/* dice::ref2::world::DistCompareLodSelectorTemplate2::makeScript(dice::ref2::io::IStream*) */

bool __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::makeScript
          (DistCompareLodSelectorTemplate2 *this,IStream *param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  string *psVar5;
  ostream *poVar6;
  ostream *poVar7;
  int iVar8;
  uint *puVar9;
  char *pcVar10;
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
  pcVar10 = " ***\n";
  psVar5 = (string *)(**(code **)(*(int *)this + 0x14))(this);
  poVar6 = std::operator<<((ostream *)&local_fc,"\n\nrem *** ");
  poVar6 = std::operator<<(poVar6,psVar5);
  std::operator<<(poVar6,pcVar10);
  pcVar11 = std::endl<char,std::char_traits<char>>;
  psVar5 = (string *)(**(code **)(*(int *)this + 0x14))(this);
  poVar6 = std::operator<<((ostream *)&local_fc,"LodSelectorTemplate.create DistCompareSelector2 ");
  poVar6 = std::operator<<(poVar6,psVar5);
  std::ostream::operator<<(poVar6,pcVar11);
  if (this[0x2c] != (DistCompareLodSelectorTemplate2)0x0) {
    pcVar11 = std::endl<char,std::char_traits<char>>;
    poVar6 = std::operator<<((ostream *)&local_fc,"LodSelectorTemplate.hasDestroyedLod 1");
    std::ostream::operator<<(poVar6,pcVar11);
  }
  for (poVar6 = (ostream *)0x0;
      poVar6 < (ostream *)(*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2); poVar6 = poVar6 + 1)
  {
    poVar7 = std::operator<<((ostream *)&local_fc,"LodSelectorTemplate.addLodDistance ");
    poVar7 = (ostream *)
             std::ostream::operator<<
                       (poVar7,(double)*(float *)((int)poVar6 * 4 + *(int *)(this + 0x10)));
    std::operator<<(poVar7,"\r\n");
  }
  fVar3 = *(float *)(this + 0x28);
  if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) != 0x40) {
    poVar6 = (ostream *)&local_fc;
    poVar7 = std::operator<<(poVar6,"LodSelectorTemplate.addLodComparison ");
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,(double)*(float *)(this + 0x28));
    std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
  }
  if ((local_cc & 0x10) == 0) {
    std::string::string((string *)local_10c,(string *)&local_a8);
  }
  else {
    local_124 = *(uint *)(local_a8 + -0xc);
    if (local_d8 < local_d4) {
      puVar9 = &local_124;
      local_120 = local_d0 - (int)local_d8;
      if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
        puVar9 = &local_120;
      }
      local_124 = *puVar9;
    }
    std::string::string<char*>((string *)local_10c,local_d8,local_d8 + local_124,local_11c);
  }
  iVar4 = *(int *)(local_10c[0] + -0xc);
  *(undefined1 *)(iVar4 + local_10c[0]) = std::string::_Rep::_S_terminal;
  iVar8 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_10c[0],iVar4,poVar6);
  iVar4 = *(int *)(local_10c[0] + -0xc);
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8 = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)&local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return iVar8 == iVar4;
}

