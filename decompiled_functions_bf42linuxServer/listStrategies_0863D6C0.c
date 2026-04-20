// Original: listStrategies
// Cleaned: listStrategies
// Address: 0x0863D6C0


/* dice::bf::ai::SAI::listStrategies() */

string * dice::bf::ai::SAI::listStrategies(void)

{
  Strategy *this;
  string *psVar1;
  ostream *poVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  string *in_stack_00000004;
  int in_stack_00000008;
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
  iVar6 = 0;
  local_a8 = &DAT_0871273c;
  local_ec = 0x200;
  local_cc = 0x10;
  (*(code *)std::stringbuf::vtable._64_4_)(&local_f8,0,0);
  std::ios::init((EVP_PKEY_CTX *)&local_a4);
  iVar4 = *(int *)(in_stack_00000008 + 0xf4);
  for (uVar5 = 0; uVar5 < (uint)((*(int *)(in_stack_00000008 + 0xf8) - iVar4 >> 2) * -0x33333333);
      uVar5 = uVar5 + 1) {
    this = *(Strategy **)(*(int *)(in_stack_00000008 + 0xf4) + iVar6 + 0x10);
    if (this != (Strategy *)0x0) {
      psVar1 = (string *)Strategy::getName(this);
      poVar2 = (ostream *)std::ostream::operator<<((ostream *)&local_fc,uVar5);
      poVar2 = std::operator<<(poVar2," ");
      poVar2 = std::operator<<(poVar2,psVar1);
      std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
      iVar4 = *(int *)(in_stack_00000008 + 0xf4);
    }
    iVar6 = iVar6 + 0x14;
  }
  if ((local_cc & 0x10) == 0) {
    std::string::string(in_stack_00000004,(string *)&local_a8);
  }
  else {
    local_114 = *(uint *)(local_a8 + -0xc);
    if (local_d8 < local_d4) {
      puVar3 = &local_114;
      local_110 = local_d0 - (int)local_d8;
      if (*(uint *)(local_a8 + -0xc) <= (uint)(local_d0 - (int)local_d8)) {
        puVar3 = &local_110;
      }
      local_114 = *puVar3;
    }
    std::string::string<char*>(in_stack_00000004,local_d8,local_d8 + local_114,local_10c);
  }
  local_fc = &DAT_0871267c;
  local_a4 = &DAT_08712690;
  local_f8 = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_a8 + -0xc));
  std::streambuf::~streambuf((streambuf *)&local_f8);
  std::ostream::~ostream((ostream *)&local_fc);
  std::ios::~ios((ios *)&local_a4);
  return in_stack_00000004;
}

