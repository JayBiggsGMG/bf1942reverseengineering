// Original: listLandingZones
// Cleaned: listLandingZones
// Address: 0x08646ED0


/* dice::bf::ai::AIStrategicArea::listLandingZones() */

string * dice::bf::ai::AIStrategicArea::listLandingZones(void)

{
  int *piVar1;
  int iVar2;
  ostream *this;
  uint *puVar3;
  uint uVar4;
  string *in_stack_00000004;
  int in_stack_00000008;
  code *pcVar5;
  uint local_134;
  uint local_130;
  allocator local_12c [16];
  int local_11c [4];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  char *local_e0;
  char *local_dc;
  int local_d8;
  uint local_d4;
  locale local_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 *local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_10c[0] = std::stringstream::VTT._8_4_;
  local_ac = 0x8712490;
  *(undefined4 *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
       std::stringstream::VTT._12_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)));
  local_104 = std::stringstream::VTT._16_4_;
  local_10c[1] = 0;
  *(undefined4 *)((int)&local_104 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
       std::stringstream::VTT._20_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)&local_104 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)))
  ;
  *(undefined4 *)((int)local_10c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
       std::stringstream::VTT._24_4_;
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100 = 0x8712540;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0x2000;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = (char *)0x0;
  local_dc = (char *)0x0;
  local_d8 = 0;
  local_d4 = 0;
  std::locale::locale(local_d0);
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_100 = 0x8712610;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_f8 = std::string::_S_empty_rep_storage;
  local_b0 = &DAT_0871273c;
  local_f4 = 0x200;
  local_d4 = 0x18;
  (*(code *)std::stringbuf::vtable._64_4_)(&local_100,0,0);
  uVar4 = 0;
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  while( true ) {
    if ((uint)(*(int *)(in_stack_00000008 + 0x148) - *(int *)(in_stack_00000008 + 0x144) >> 2) <=
        uVar4) break;
    std::string::string((string *)local_11c,
                        (string *)(*(int *)(*(int *)(in_stack_00000008 + 0x144) + uVar4 * 4) + 0x14)
                       );
    pcVar5 = std::endl<char,std::char_traits<char>>;
    this = std::operator<<((ostream *)&local_104,(string *)local_11c);
    std::ostream::operator<<(this,pcVar5);
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    uVar4 = uVar4 + 1;
  }
  if ((local_d4 & 0x10) == 0) {
    std::string::string(in_stack_00000004,(string *)&local_b0);
  }
  else {
    local_134 = *(uint *)(local_b0 + -0xc);
    if (local_e0 < local_dc) {
      puVar3 = &local_134;
      local_130 = local_d8 - (int)local_e0;
      if (*(uint *)(local_b0 + -0xc) <= (uint)(local_d8 - (int)local_e0)) {
        puVar3 = &local_130;
      }
      local_134 = *puVar3;
    }
    std::string::string<char*>(in_stack_00000004,local_e0,local_e0 + local_134,local_12c);
  }
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100 = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)&local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return in_stack_00000004;
}

