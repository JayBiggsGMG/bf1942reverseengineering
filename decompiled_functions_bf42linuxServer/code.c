// Original: code
// Cleaned: code
// Address: 0x084787B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIConsole::code(std::string const&) */

string * dice::bf::ai::AIConsole::code(string *param_1)

{
  int iVar1;
  float fVar2;
  Game *this;
  int *piVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  ostream *poVar11;
  TeamScore *pTVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  AIPlayer *this_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  AIMain *pAVar16;
  int *in_stack_0000000c;
  undefined4 *puVar17;
  char *pcVar18;
  char *pcVar19;
  undefined4 uVar20;
  int *local_13c;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar20 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar20);
  puVar17 = local_100;
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  piVar3 = ref2::world::scoreManager;
  iVar7 = (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager,puVar17);
  if (iVar7 == 0) {
    pcVar19 = "Error, could not find local player.";
LAB_08479030:
    std::operator<<((ostream *)&local_104,pcVar19);
  }
  else {
    iVar1 = *(int *)(iVar7 + 0x7c);
    iVar8 = (**(code **)(*piVar3 + 0x10))(piVar3,iVar1,extraout_ECX,extraout_ECX);
    iVar8 = *(int *)(iVar8 + 0x48);
    *(char *)(*in_stack_0000000c + *(int *)(*in_stack_0000000c + -0xc)) =
         std::string::_Rep::_S_terminal;
    pcVar19 = (char *)*in_stack_0000000c;
    iVar9 = strcasecmp(pcVar19,"Tobias.Karlsson");
    if (iVar9 == 0) {
      if (game == (Game *)0x0) {
        std::operator<<((ostream *)&local_104,"Error, no game server active.");
      }
      else {
        piVar10 = (int *)(**(code **)(*(int *)game + 8))(game,IID_IGameServer);
        iVar9 = *piVar10;
        bVar4 = (**(code **)(iVar9 + 0x19c))(piVar10);
        (**(code **)(iVar9 + 0x198))(piVar10,bVar4 ^ 1);
        uVar5 = (**(code **)(*piVar10 + 0x19c))(piVar10);
        poVar11 = std::operator<<((ostream *)&local_104,"Turning GOD MODE ");
        std::ostream::operator<<(poVar11,(bool)uVar5);
      }
      fVar2 = (float)iVar8 * _DAT_08674bac;
LAB_0847891c:
      iVar9 = (int)ROUND(fVar2);
LAB_0847894a:
      pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
      poVar11 = (ostream *)ref2::world::TeamScore::setTickets(pTVar12,iVar9);
    }
    else {
      uVar14 = CONCAT31((int3)((uint)*(int *)(pcVar19 + -0xc) >> 8),std::string::_Rep::_S_terminal);
      pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
      pcVar19 = (char *)*in_stack_0000000c;
      pcVar18 = "Jonathan.Gustavsson";
      uVar20 = uVar14;
      iVar9 = strcasecmp(pcVar19,"Jonathan.Gustavsson");
      if (iVar9 == 0) {
        iVar9 = (**(code **)(*(int *)game + 0x74))(game,pcVar18,uVar14,uVar20);
        piVar10 = IBotManager::instance;
        if (iVar9 != 1) {
          std::operator<<((ostream *)&local_104,"Error, game must be running for this command.");
          std::stringbuf::str();
          local_10c[0] = 0x87126a4;
          local_ac = 0x87126cc;
          local_104 = 0x87126b8;
          local_100[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_100);
          std::iostream::~iostream((iostream *)local_10c);
          goto LAB_08478a23;
        }
        if (IBotManager::instance != (int *)0x0) {
          iVar9 = (**(code **)(*IBotManager::instance + 8))(IBotManager::instance);
          local_13c = (int *)0x0;
          if (0 < iVar9) {
            do {
              piVar15 = (int *)(**(code **)(*piVar10 + 0x14))
                                         (piVar10,local_13c,in_stack_0000000c,in_stack_0000000c);
              if ((piVar15 != (int *)0x0) &&
                 (iVar13 = (**(code **)(*piVar15 + 0xd8))(piVar15), iVar13 != iVar1)) {
                iVar13 = *(int *)game;
                this_00 = (AIPlayer *)(**(code **)(*piVar15 + 0xb4))(piVar15);
                piVar15 = (int *)AIPlayer::getBFPlayer(this_00);
                uVar20 = (**(code **)(*piVar15 + 0x48))(piVar15);
                (**(code **)(iVar13 + 0xb4))(game,uVar20);
              }
              in_stack_0000000c = (int *)((int)local_13c + 1);
              local_13c = in_stack_0000000c;
            } while ((int)in_stack_0000000c < iVar9);
          }
          iVar9 = (int)ROUND((float)iVar8 * _DAT_086648e8);
          pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
          ref2::world::TeamScore::setTickets(pTVar12,iVar9);
          pcVar19 = "All ENEMY BOTS KILLED. Have a nice day.";
          goto LAB_08478c58;
        }
        pcVar19 = "Error, no active BotManager found.";
        goto LAB_08479030;
      }
      uVar20 = CONCAT31((int3)((uint)*(int *)(pcVar19 + -0xc) >> 8),std::string::_Rep::_S_terminal);
      pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
      pcVar19 = (char *)*in_stack_0000000c;
      pcVar18 = "Thomas.Skoldenborg";
      uVar14 = uVar20;
      iVar9 = strcasecmp(pcVar19,"Thomas.Skoldenborg");
      if (iVar9 == 0) {
LAB_08478aba:
        pAVar16 = (AIMain *)(IAIMain::instance - 4U & (IAIMain::instance == 0) - 1);
        bVar4 = (**(code **)(*(int *)pAVar16 + 0x40))(pAVar16,pcVar18,uVar20,uVar14);
        AIMain::setSAIEnable(pAVar16,(bool)(bVar4 ^ 1));
        uVar5 = (**(code **)(*(int *)pAVar16 + 0x40))(pAVar16);
        poVar11 = std::operator<<((ostream *)&local_104,"Turning SAI ");
        std::ostream::operator<<(poVar11,(bool)uVar5);
        fVar2 = (float)iVar8 * _DAT_0866ebc4;
        goto LAB_0847891c;
      }
      pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
      pcVar19 = (char *)*in_stack_0000000c;
      pcVar18 = &DAT_086a6983;
      uVar20 = extraout_ECX_00;
      uVar14 = extraout_ECX_00;
      iVar9 = strcasecmp(pcVar19,&DAT_086a6983);
      if (iVar9 == 0) goto LAB_08478aba;
      pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
      pcVar19 = (char *)*in_stack_0000000c;
      iVar9 = strcasecmp(pcVar19,"TheAllSeeingEyeOfTheAIProgrammer");
      if (iVar9 == 0) {
        pAVar16 = (AIMain *)(IAIMain::instance - 4U & (IAIMain::instance == 0) - 1);
        AIMain::showAll(pAVar16,false);
        AIMain::showBot(pAVar16,true);
        AIMain::setShowStrategicAreas(pAVar16,true);
        AIMain::setShowStrategies(pAVar16,true);
        *(byte *)(setup + 0xa0) = *(byte *)(setup + 0xa0) ^ 1;
        if (*(char *)(setup + 0xa0) == '\0') {
          pcVar19 = "AI STATS are turned off.";
        }
        else {
          pcVar19 = "AI STATS are turned on. Behold the inner workings of the AI.";
        }
        std::operator<<((ostream *)&local_104,pcVar19);
LAB_08478cbd:
        fVar2 = (float)iVar8 * _DAT_086648e8;
        goto LAB_0847891c;
      }
      pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
      pcVar19 = (char *)*in_stack_0000000c;
      iVar9 = strcasecmp(pcVar19,"BotsCanCheatToo");
      if (iVar9 == 0) {
        AILODManager::setBasicLODDistance(AILODManager::m_instance,0.5);
        pcVar19 = "The bots are CHEATING now, be aware.";
LAB_08478ce7:
        std::operator<<((ostream *)&local_104,pcVar19);
        fVar2 = (float)iVar8 * _DAT_0866ebcc;
        goto LAB_0847891c;
      }
      pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
      pcVar19 = (char *)*in_stack_0000000c;
      iVar9 = strcasecmp(pcVar19,"ChallengeMyComputer");
      if (iVar9 == 0) {
        bVar4 = AILODManager::lodEnable(AILODManager::m_instance);
        AILODManager::lodEnable(AILODManager::m_instance,(bool)(bVar4 ^ 1));
        pcVar19 = "There goes the FRAME RATE.";
        goto LAB_08478ce7;
      }
      pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
      pcVar19 = (char *)*in_stack_0000000c;
      iVar9 = strcasecmp(pcVar19,"WalkingIsWayTooTiresome");
      this = game;
      if (iVar9 == 0) {
        bVar4 = Game::getSpawnAtCameraPosition(game);
        Game::setSpawnAtCameraPosition(this,(bool)(bVar4 ^ 1));
        cVar6 = Game::getSpawnAtCameraPosition(this);
        if (cVar6 == '\0') {
          pcVar19 = "SPAWNING AT CAMERA position is disabled.";
        }
        else {
          pcVar19 = 
          "SPAWNING AT CAMERA position is enabled. Let\'s have a nice gathering - right HERE!";
        }
        std::operator<<((ostream *)&local_104,pcVar19);
        fVar2 = (float)iVar8 * _DAT_08686c54;
        goto LAB_0847891c;
      }
      pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
      pcVar19 = (char *)*in_stack_0000000c;
      iVar9 = strcasecmp(pcVar19,"EarthWalk");
      if (iVar9 != 0) {
        pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
        pcVar19 = (char *)*in_stack_0000000c;
        iVar9 = strcasecmp(pcVar19,"MoonWalk");
        if (iVar9 == 0) {
          (**(code **)(*ref2::world::basicPhysicsSystem + 0x10))
                    (ref2::world::basicPhysicsSystem,0xbfd5c28f);
          pcVar19 = "GRAVITY set to MOON. Let\'s dance!";
          goto LAB_08478ce7;
        }
        pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
        pcVar19 = (char *)*in_stack_0000000c;
        iVar9 = strcasecmp(pcVar19,"SpaceWalk");
        if (iVar9 == 0) {
          (**(code **)(*ref2::world::basicPhysicsSystem + 0x10))
                    (ref2::world::basicPhysicsSystem,0xbdcccccd);
          std::operator<<((ostream *)&local_104,"GRAVITY set to SPACE. Better hold on tight!");
          goto LAB_08478cbd;
        }
        pcVar19[*(int *)(pcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
        iVar9 = strcasecmp((char *)*in_stack_0000000c,"FUBAR");
        if (iVar9 == 0) {
          pcVar19 = "QWERTY!";
          goto LAB_08478c58;
        }
        std::operator<<((ostream *)&local_104,"Trying to cheat? \nShame on you! \n Feel my Wrath.");
        iVar9 = iVar8;
        if (1 < iVar8) {
          iVar9 = 1;
        }
        goto LAB_0847894a;
      }
      (**(code **)(*ref2::world::basicPhysicsSystem + 0x10))
                (ref2::world::basicPhysicsSystem,0xc1200000,extraout_ECX_01,extraout_ECX_01);
      pcVar19 = "GRAVITY set to EARTH. Home sweet home.";
LAB_08478c58:
      poVar11 = std::operator<<((ostream *)&local_104,pcVar19);
    }
    iVar9 = 0;
    while( true ) {
      iVar13 = (**(code **)(*piVar3 + 0x10))(piVar3,iVar1,poVar11,poVar11);
      if (iVar8 - *(int *)(iVar13 + 0x48) <= iVar9) break;
      iVar9 = iVar9 + 1;
      poVar11 = (ostream *)(**(code **)(*piVar3 + 0xc))(piVar3,iVar7,6,*(int *)(iVar13 + 0x48));
    }
  }
  std::stringbuf::str();
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
LAB_08478a23:
  std::ios::~ios((ios *)&local_ac);
  return param_1;
}

