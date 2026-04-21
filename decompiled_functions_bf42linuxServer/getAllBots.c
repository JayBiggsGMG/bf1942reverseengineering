// Original: getAllBots
// Cleaned: getAllBots
// Address: 0x0851DB70


/* dice::bf::ai::SmartFunctionContainer::getAllBots() */

SmartFunctionContainer * __thiscall
dice::bf::ai::SmartFunctionContainer::getAllBots(SmartFunctionContainer *this)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  ulong uVar4;
  ostream *poVar5;
  AIPlayer *this_00;
  uint *puVar6;
  code *pcVar7;
  string *in_stack_fffffed8;
  uint local_114;
  uint local_110;
  allocator local_10c [16];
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
  
  piVar1 = IBotManager::instance;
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
  (*(code *)std::stringbuf::vtable._64_4_)(&local_f8,0,0);
  pcVar2 = (code *)&local_f8;
  pcVar7 = (code *)0x0;
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  while( true ) {
    pcVar2 = (code *)(**(code **)(*piVar1 + 8))(piVar1,pcVar2);
    if (pcVar2 <= pcVar7) break;
    pcVar2 = pcVar7;
    piVar3 = (int *)(**(code **)(*piVar1 + 0x18))(piVar1,pcVar7,in_stack_fffffed8,in_stack_fffffed8)
    ;
    in_stack_fffffed8 = (string *)0x0;
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0xe0))(piVar3);
      poVar5 = (ostream *)std::ostream::operator<<((ostream *)&local_fc,uVar4);
      poVar5 = std::operator<<(poVar5," ");
      this_00 = (AIPlayer *)(**(code **)(*piVar3 + 0xb4))(piVar3);
      in_stack_fffffed8 = (string *)AIPlayer::getName(this_00);
      poVar5 = std::operator<<(poVar5,in_stack_fffffed8);
      pcVar2 = std::endl<char,std::char_traits<char>>;
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    }
    pcVar7 = pcVar7 + 1;
  }
  if ((local_cc & 0x10) == 0) {
    std::string::string((string *)this,(string *)&local_a8);
  }
  else {
    local_114 = *(uint *)(local_a8 + -0xc);
    if (local_d8 < local_d4) {
      puVar6 = &local_114;
      local_110 = local_d0 - (int)local_d8;
      if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
        puVar6 = &local_110;
      }
      local_114 = *puVar6;
    }
    std::string::string<char*>((string *)this,local_d8,local_d8 + local_114,local_10c);
  }
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8 = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)&local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return this;
}

