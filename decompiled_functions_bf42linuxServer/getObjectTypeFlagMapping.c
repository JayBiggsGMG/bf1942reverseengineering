// Original: getObjectTypeFlagMapping
// Cleaned: getObjectTypeFlagMapping
// Address: 0x0864E3B0


/* dice::bf::ai::AIStrategicObjectManager::getObjectTypeFlagMapping() const */

AIStrategicObjectManager * __thiscall
dice::bf::ai::AIStrategicObjectManager::getObjectTypeFlagMapping(AIStrategicObjectManager *this)

{
  int iVar1;
  ostream *poVar2;
  uint *puVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  uint local_124;
  uint local_120;
  allocator local_11c [16];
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
  
  std::ios_base::ios_base(local_a8);
  local_10c[0] = std::stringstream::VTT._8_4_;
  local_ac = 0x8712490;
  *(undefined4 *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
       std::stringstream::VTT._12_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)));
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
  (*(code *)std::stringbuf::vtable._64_4_)((streambuf *)&local_100,0,0);
  iVar1 = std::ios::init((EVP_PKEY_CTX *)&local_ac);
  uVar4 = 1;
  do {
    iVar6 = iVar1;
    poVar2 = (ostream *)std::ostream::operator<<((ostream *)&local_104,uVar4);
    poVar2 = std::operator<<(poVar2," ");
    uVar5 = uVar4 + 1;
    poVar2 = (ostream *)ai::operator<<(poVar2,uVar4,iVar1,iVar6);
    iVar1 = std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    uVar4 = uVar5;
  } while (uVar5 < 0x15);
  if ((local_d4 & 0x10) == 0) {
    std::string::string((string *)this,(string *)&local_b0);
  }
  else {
    local_124 = *(uint *)(local_b0 + -0xc);
    if (local_e0 < local_dc) {
      puVar3 = &local_124;
      local_120 = local_d8 - (int)local_e0;
      if (*(uint *)(local_b0 + -0xc) <= (uint)(local_d8 - (int)local_e0)) {
        puVar3 = &local_120;
      }
      local_124 = *puVar3;
    }
    std::string::string<char*>((string *)this,local_e0,local_e0 + local_124,local_11c);
  }
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100 = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)&local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return this;
}

