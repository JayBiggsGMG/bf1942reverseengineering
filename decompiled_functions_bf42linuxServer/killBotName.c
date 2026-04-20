// Original: killBotName
// Cleaned: killBotName
// Address: 0x084739E0


/* dice::bf::ai::AIConsole::killBotName(std::string const&) */

string * dice::bf::ai::AIConsole::killBotName(string *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  AIPlayer *this;
  int *piVar4;
  ostream *poVar5;
  ulong uVar6;
  uint *puVar7;
  int *piVar8;
  string *in_stack_0000000c;
  char *pcVar9;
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
  (*(code *)std::stringbuf::vtable._64_4_)();
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  if (IBotManager::instance == (int *)0x0) {
    std::operator<<((ostream *)&local_104,"No active BotManager found.");
    if ((local_d4 & 0x10) == 0) {
      std::string::string(param_1,(string *)&local_b0);
    }
    else {
      local_124 = *(uint *)(local_b0 + -0xc);
      if (local_e0 < local_dc) {
        puVar7 = &local_124;
        local_120 = local_d8 - (int)local_e0;
        if (*(uint *)(local_b0 + -0xc) <= (uint)(local_d8 - (int)local_e0)) {
          puVar7 = &local_120;
        }
        local_124 = *puVar7;
      }
      std::string::string<char*>(param_1,local_e0,local_e0 + local_124,local_11c);
    }
    piVar8 = (int *)&stack0xfffffec4;
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    local_100 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_100);
  }
  else {
    piVar3 = (int *)(**(code **)(*IBotManager::instance + 0x20))();
    if (piVar3 == (int *)0x0) {
      pcVar9 = ". Check caps.";
      poVar5 = std::operator<<((ostream *)&local_104,"Failed to find bot with name: ");
      poVar5 = std::operator<<(poVar5,in_stack_0000000c);
    }
    else {
      iVar1 = *game;
      this = (AIPlayer *)(**(code **)(*piVar3 + 0xb4))();
      piVar4 = (int *)AIPlayer::getBFPlayer(this);
      (**(code **)(*piVar4 + 0x48))();
      cVar2 = (**(code **)(iVar1 + 0xb4))();
      if (cVar2 == '\0') {
        pcVar9 = " id: ";
        poVar5 = std::operator<<((ostream *)&local_104,"Failed to kill bot ");
        poVar5 = std::operator<<(poVar5,in_stack_0000000c);
        poVar5 = std::operator<<(poVar5,pcVar9);
        uVar6 = (**(code **)(*piVar3 + 0xe0))();
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar6);
        pcVar9 = ".";
      }
      else {
        pcVar9 = " id: ";
        poVar5 = std::operator<<((ostream *)&local_104,"Bot ");
        poVar5 = std::operator<<(poVar5,in_stack_0000000c);
        poVar5 = std::operator<<(poVar5,pcVar9);
        uVar6 = (**(code **)(*piVar3 + 0xe0))();
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar6);
        pcVar9 = " has been killed.";
      }
    }
    std::operator<<(poVar5,pcVar9);
    std::stringbuf::str();
    piVar8 = (int *)&stack0xfffffec0;
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    local_100 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_100);
  }
  piVar8[-1] = 0x8473cf8;
  std::iostream::~iostream((iostream *)*piVar8);
  *piVar8 = (int)&local_ac;
  piVar8[-1] = 0x8473d06;
  std::ios::~ios((ios *)*piVar8);
  return param_1;
}

