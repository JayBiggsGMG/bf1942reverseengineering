// Original: killBotId
// Cleaned: killBotId
// Address: 0x08473E90


/* dice::bf::ai::AIConsole::killBotId(int) */

int dice::bf::ai::AIConsole::killBotId(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  AIPlayer *pAVar4;
  int *piVar5;
  string *psVar6;
  ostream *poVar7;
  ulong in_stack_0000000c;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar9 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar9);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  if (IBotManager::instance == (int *)0x0) {
    poVar7 = (ostream *)&local_104;
    pcVar8 = "No active BotManager found.";
  }
  else {
    piVar3 = (int *)(**(code **)(*IBotManager::instance + 0x18))
                              (IBotManager::instance,in_stack_0000000c);
    if (piVar3 == (int *)0x0) {
      poVar7 = (ostream *)&local_104;
      pcVar8 = "Failed to find bot with id: ";
    }
    else {
      iVar1 = *game;
      pAVar4 = (AIPlayer *)(**(code **)(*piVar3 + 0xb4))(piVar3);
      piVar5 = (int *)AIPlayer::getBFPlayer(pAVar4);
      uVar9 = (**(code **)(*piVar5 + 0x48))(piVar5);
      cVar2 = (**(code **)(iVar1 + 0xb4))(game,uVar9);
      if (cVar2 != '\0') {
        pcVar8 = " id: ";
        pAVar4 = (AIPlayer *)(**(code **)(*piVar3 + 0xb4))(piVar3);
        psVar6 = (string *)AIPlayer::getName(pAVar4);
        poVar7 = std::operator<<((ostream *)&local_104,"Bot ");
        poVar7 = std::operator<<(poVar7,psVar6);
        poVar7 = std::operator<<(poVar7,pcVar8);
        if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,in_stack_0000000c);
        }
        else {
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,in_stack_0000000c);
        }
        pcVar8 = " has been killed.";
        goto LAB_08473fe4;
      }
      pcVar8 = " id: ";
      pAVar4 = (AIPlayer *)(**(code **)(*piVar3 + 0xb4))(piVar3);
      psVar6 = (string *)AIPlayer::getName(pAVar4);
      poVar7 = std::operator<<((ostream *)&local_104,"Failed to kill bot ");
      poVar7 = std::operator<<(poVar7,psVar6);
    }
    poVar7 = std::operator<<(poVar7,pcVar8);
    if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,in_stack_0000000c);
    }
    else {
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,in_stack_0000000c);
    }
    pcVar8 = ".";
  }
LAB_08473fe4:
  std::operator<<(poVar7,pcVar8);
  std::stringbuf::str();
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return param_1;
}

