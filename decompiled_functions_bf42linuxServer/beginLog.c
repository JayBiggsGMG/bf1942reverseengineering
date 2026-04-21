// Original: beginLog
// Cleaned: beginLog
// Address: 0x0805D680


/* dice::bf::EventLogger::beginLog() */

void __thiscall dice::bf::EventLogger::beginLog(EventLogger *this)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  uint *puVar4;
  code *pcVar5;
  char *pcVar6;
  code *pcVar7;
  uint local_164;
  uint local_160;
  int local_15c [4];
  allocator local_14c [64];
  undefined4 local_10c [2];
  int local_104;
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
  
  if (*(int *)this != 0) {
    this[0x46] = (EventLogger)0x1;
    std::ios_base::ios_base(local_a8);
    local_10c[0] = std::stringstream::VTT._8_4_;
    local_ac = 0x8712490;
    *(undefined4 *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
         std::stringstream::VTT._12_4_;
    std::ios::init((EVP_PKEY_CTX *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)))
    ;
    local_104 = std::stringstream::VTT._16_4_;
    local_10c[1] = 0;
    *(undefined4 *)((ostream *)&local_104 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
         std::stringstream::VTT._20_4_;
    std::ios::init((EVP_PKEY_CTX *)((ostream *)&local_104 + *(int *)(local_104 + -0xc)));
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
    std::ios::init((EVP_PKEY_CTX *)&local_ac);
    pcVar7 = std::endl<char,std::char_traits<char>>;
    pcVar6 = "<bf:log version=\"1.1\" xmlns:bf=\"http://www.dice.se/xmlns/bf/1.1\">";
    pcVar5 = std::endl<char,std::char_traits<char>>;
    poVar3 = std::operator<<((ostream *)&local_104,"<?xml version=\"1.0\" encoding=\"iso-8859-1\"?>"
                            );
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,pcVar5);
    poVar3 = std::operator<<(poVar3,pcVar6);
    std::ostream::operator<<(poVar3,pcVar7);
    if ((local_d4 & 0x10) == 0) {
      std::string::string((string *)local_15c,(string *)&local_b0);
    }
    else {
      local_164 = *(uint *)(local_b0 + -0xc);
      if (local_e0 < local_dc) {
        puVar4 = &local_164;
        local_160 = local_d8 - (int)local_e0;
        if (*(uint *)(local_b0 + -0xc) <= (uint)(local_d8 - (int)local_e0)) {
          puVar4 = &local_160;
        }
        local_164 = *puVar4;
      }
      std::string::string<char*>((string *)local_15c,local_e0,local_e0 + local_164,local_14c);
    }
    writeCompressed(this,(string *)local_15c);
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    local_100 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_100);
    std::iostream::~iostream((iostream *)local_10c);
    std::ios::~ios((ios *)&local_ac);
  }
  return;
}

