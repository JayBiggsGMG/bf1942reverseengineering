/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::code
 * Entry: 00710924
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::code(std::string const&) */

void dice::bf::ai::AIConsole::code(string *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  Game *this;
  AILODManager *pAVar4;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  undefined1 uVar15;
  ostream *poVar11;
  TeamScore *pTVar12;
  int *piVar13;
  AIPlayer *this_00;
  undefined8 uVar5;
  char cVar16;
  int iVar14;
  byte *in_r5;
  AIMain *pAVar17;
  longlong lVar18;
  undefined **local_f0 [2];
  undefined **local_e8 [8];
  locale alStack_c8 [8];
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined **local_ac [15];
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  longlong local_60;
  
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  local_ac[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_f0,(streambuf *)&PTR_PTR_0096832c);
  local_e8[2] = (undefined **)0x0;
  local_f0[0] = &PTR__stringstream_00968290;
  local_ac[0] = &PTR__stringstream_009682b8;
  local_e8[0] = &PTR__stringstream_009682a4;
  local_e8[1] = &PTR__streambuf_00966b08;
  local_e8[3] = (undefined **)0x0;
  local_e8[4] = (undefined **)0x0;
  local_e8[5] = (undefined **)0x0;
  local_e8[6] = (undefined **)0x0;
  local_e8[7] = (undefined **)0x0;
  std::locale::locale(alStack_c8);
  piVar3 = ref2::world::scoreManager;
  local_bc = 0;
  local_e8[1] = &PTR__stringbuf_00966ac8;
  local_c0 = 0x18;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  iVar6 = (**(code **)(*ref2::world::playerManager + 0x20))();
  if (iVar6 == 0) {
    std::operator<<((ostream *)local_e8,"Error, could not find local player.");
    std::stringstream::str();
    local_f0[0] = &PTR__stringstream_00968290;
    local_ac[0] = &PTR__stringstream_009682b8;
    local_e8[0] = &PTR__stringstream_009682a4;
    local_e8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_b8);
    local_e8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_c8);
    *(undefined **)((iostream *)local_f0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    local_e8[0] = (undefined **)PTR_PTR_00968338;
    *(undefined **)((ostream *)local_e8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
    local_f0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((iostream *)local_f0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
    local_ac[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_ac);
    return;
  }
  iVar1 = *(int *)(iVar6 + 0x8c);
  iVar7 = (**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
  uVar2 = *(uint *)(iVar7 + 0x48);
  if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
    pbVar8 = in_r5 + 1;
  }
  else {
    pbVar8 = *(byte **)(in_r5 + 8);
  }
  iVar7 = _stricmp(pbVar8,"Tobias.Karlsson");
  if (iVar7 == 0) {
    if (game == (Game *)0x0) {
      std::operator<<((ostream *)local_e8,"Error, no game server active.");
    }
    else {
      piVar9 = (int *)(**(code **)(*(int *)game + 8))(game,0x1d4c1);
      uVar10 = (**(code **)(*piVar9 + 0x19c))();
      (**(code **)(*piVar9 + 0x198))(piVar9,(ulonglong)(LZCOUNT(uVar10 & 0xff) << 0x20) >> 0x25);
      uVar15 = (**(code **)(*piVar9 + 0x19c))(piVar9);
      poVar11 = std::operator<<((ostream *)local_e8,"Turning GOD MODE ");
      std::ostream::operator<<(poVar11,uVar15);
    }
    pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
    uStack_6c = uVar2 ^ 0x80000000;
    iVar7 = (int)((float)((double)(CONCAT44(local_70,uVar2) ^ 0x80000000) - 4503601774854144.0) *
                 0.25);
    local_60 = (longlong)iVar7;
    ref2::world::TeamScore::setTickets(pTVar12,iVar7);
  }
  else {
    if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
      pbVar8 = in_r5 + 1;
    }
    else {
      pbVar8 = *(byte **)(in_r5 + 8);
    }
    iVar7 = _stricmp(pbVar8,"Jonathan.Gustavsson");
    if (iVar7 == 0) {
      iVar7 = (**(code **)(*(int *)game + 0x74))();
      piVar9 = IBotManager::instance;
      if (iVar7 != 1) {
        std::operator<<((ostream *)local_e8,"Error, game must be running for this command.");
        std::stringstream::str();
        local_f0[0] = &PTR__stringstream_00968290;
        local_ac[0] = &PTR__stringstream_009682b8;
        local_e8[0] = &PTR__stringstream_009682a4;
        local_e8[1] = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_b8);
        local_e8[1] = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_c8);
        *(undefined **)((int)local_f0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
        local_e8[0] = (undefined **)PTR_PTR_00968338;
        *(undefined **)((ostream *)local_e8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
        local_f0[0] = (undefined **)PTR_PTR_00968330;
        *(undefined **)((int)local_f0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
        local_ac[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_ac);
        return;
      }
      if (IBotManager::instance == (int *)0x0) {
        std::operator<<((ostream *)local_e8,"Error, no active BotManager found.");
        std::stringstream::str();
        local_f0[0] = &PTR__stringstream_00968290;
        local_ac[0] = &PTR__stringstream_009682b8;
        local_e8[0] = &PTR__stringstream_009682a4;
        local_e8[1] = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_b8);
        local_e8[1] = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_c8);
        *(undefined **)((int)local_f0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
        local_e8[0] = (undefined **)PTR_PTR_00968338;
        *(undefined **)((ostream *)local_e8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
        local_f0[0] = (undefined **)PTR_PTR_00968330;
        *(undefined **)((int)local_f0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
        local_ac[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_ac);
        return;
      }
      iVar7 = (**(code **)(*IBotManager::instance + 8))();
      for (lVar18 = 0; (int)lVar18 < iVar7; lVar18 = lVar18 + 1) {
        piVar13 = (int *)(**(code **)(*piVar9 + 0x14))(piVar9,lVar18);
        if ((piVar13 != (int *)0x0) && (iVar14 = (**(code **)(*piVar13 + 0xd8))(), iVar1 != iVar14))
        {
          this_00 = (AIPlayer *)(**(code **)(*piVar13 + 0xb4))(piVar13);
          piVar13 = (int *)AIPlayer::getBFPlayer(this_00);
          uVar5 = (**(code **)(*piVar13 + 0x48))();
          (**(code **)(*(int *)game + 0xb4))(game,uVar5);
        }
      }
      pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
      uStack_64 = uVar2 ^ 0x80000000;
      iVar7 = (int)((float)((double)(CONCAT44(local_68,uVar2) ^ 0x80000000) - 4503601774854144.0) *
                   0.5);
      local_60 = (longlong)iVar7;
      ref2::world::TeamScore::setTickets(pTVar12,iVar7);
      std::operator<<((ostream *)local_e8,"All ENEMY BOTS KILLED. Have a nice day.");
    }
    else {
      if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
        pbVar8 = in_r5 + 1;
      }
      else {
        pbVar8 = *(byte **)(in_r5 + 8);
      }
      iVar7 = _stricmp(pbVar8,"Thomas.Skoldenborg");
      if (iVar7 != 0) {
        if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
          pbVar8 = in_r5 + 1;
        }
        else {
          pbVar8 = *(byte **)(in_r5 + 8);
        }
        iVar7 = _stricmp(pbVar8,s_Thomas_Sk_ldenborg_007dcbac);
        if (iVar7 != 0) {
          if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
            pbVar8 = in_r5 + 1;
          }
          else {
            pbVar8 = *(byte **)(in_r5 + 8);
          }
          iVar7 = _stricmp(pbVar8,"TheAllSeeingEyeOfTheAIProgrammer");
          if (iVar7 == 0) {
            pAVar17 = IAIMain::instance;
            if (IAIMain::instance != (AIMain *)0x0) {
              pAVar17 = IAIMain::instance + -4;
            }
            AIMain::showAll(pAVar17,0);
            AIMain::showBot(pAVar17,1);
            AIMain::setShowStrategicAreas(pAVar17,1);
            AIMain::setShowStrategies(pAVar17,1);
            *(char *)(setup + 0xe4) =
                 (char)((ulonglong)(LZCOUNT((uint)*(byte *)(setup + 0xe4)) << 0x20) >> 0x25);
            if (*(char *)(setup + 0xe4) == '\0') {
              std::operator<<((ostream *)local_e8,"AI STATS are turned off.");
            }
            else {
              std::operator<<((ostream *)local_e8,
                              "AI STATS are turned on. Behold the inner workings of the AI.");
            }
            pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
            uStack_64 = uVar2 ^ 0x80000000;
            iVar7 = (int)((float)((double)(CONCAT44(local_68,uVar2) ^ 0x80000000) -
                                 4503601774854144.0) * 0.5);
            local_60 = (longlong)iVar7;
            ref2::world::TeamScore::setTickets(pTVar12,iVar7);
          }
          else {
            if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
              pbVar8 = in_r5 + 1;
            }
            else {
              pbVar8 = *(byte **)(in_r5 + 8);
            }
            iVar7 = _stricmp(pbVar8,"BotsCanCheatToo");
            if (iVar7 == 0) {
              AILODManager::setBasicLODDistance(AILODManager::m_instance,0.5);
              std::operator<<((ostream *)local_e8,"The bots are CHEATING now, be aware.");
              pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
              uStack_6c = uVar2 ^ 0x80000000;
              iVar7 = (int)((float)((double)(CONCAT44(local_70,uVar2) ^ 0x80000000) -
                                   4503601774854144.0) * 0.75);
              local_60 = (longlong)iVar7;
              ref2::world::TeamScore::setTickets(pTVar12,iVar7);
            }
            else {
              if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
                pbVar8 = in_r5 + 1;
              }
              else {
                pbVar8 = *(byte **)(in_r5 + 8);
              }
              iVar7 = _stricmp(pbVar8,"ChallengeMyComputer");
              pAVar4 = AILODManager::m_instance;
              if (iVar7 == 0) {
                uVar10 = AILODManager::lodEnable(AILODManager::m_instance);
                AILODManager::lodEnable(pAVar4,(ulonglong)(LZCOUNT(uVar10 & 0xff) << 0x20) >> 0x25);
                std::operator<<((ostream *)local_e8,"There goes the FRAME RATE.");
                pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
                uStack_64 = uVar2 ^ 0x80000000;
                iVar7 = (int)((float)((double)(CONCAT44(local_68,uVar2) ^ 0x80000000) -
                                     4503601774854144.0) * 0.75);
                local_60 = (longlong)iVar7;
                ref2::world::TeamScore::setTickets(pTVar12,iVar7);
              }
              else {
                if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
                  pbVar8 = in_r5 + 1;
                }
                else {
                  pbVar8 = *(byte **)(in_r5 + 8);
                }
                iVar7 = _stricmp(pbVar8,"WalkingIsWayTooTiresome");
                this = game;
                if (iVar7 == 0) {
                  uVar10 = Game::getSpawnAtCameraPosition(game);
                  Game::setSpawnAtCameraPosition
                            (this,(ulonglong)(LZCOUNT(uVar10 & 0xff) << 0x20) >> 0x25);
                  cVar16 = Game::getSpawnAtCameraPosition(this);
                  if (cVar16 == '\0') {
                    std::operator<<((ostream *)local_e8,"SPAWNING AT CAMERA position is disabled.");
                  }
                  else {
                    std::operator<<((ostream *)local_e8,
                                    "SPAWNING AT CAMERA position is enabled. Let\'s have a nice gathering - right HERE!"
                                   );
                  }
                  pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
                  uStack_6c = uVar2 ^ 0x80000000;
                  iVar7 = (int)((float)((double)(CONCAT44(local_70,uVar2) ^ 0x80000000) -
                                       4503601774854144.0) * 0.8);
                  local_60 = (longlong)iVar7;
                  ref2::world::TeamScore::setTickets(pTVar12,iVar7);
                }
                else {
                  if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
                    pbVar8 = in_r5 + 1;
                  }
                  else {
                    pbVar8 = *(byte **)(in_r5 + 8);
                  }
                  iVar7 = _stricmp(pbVar8,"EarthWalk");
                  if (iVar7 == 0) {
                    (**(code **)(*ref2::world::basicPhysicsSystem + 0x10))(0xc024000000000000);
                    std::operator<<((ostream *)local_e8,"GRAVITY set to EARTH. Home sweet home.");
                  }
                  else {
                    if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
                      pbVar8 = in_r5 + 1;
                    }
                    else {
                      pbVar8 = *(byte **)(in_r5 + 8);
                    }
                    iVar7 = _stricmp(pbVar8,"MoonWalk");
                    if (iVar7 == 0) {
                      (**(code **)(*ref2::world::basicPhysicsSystem + 0x10))(0xbffab851e0000000);
                      std::operator<<((ostream *)local_e8,"GRAVITY set to MOON. Let\'s dance!");
                      pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
                      uStack_64 = uVar2 ^ 0x80000000;
                      iVar7 = (int)((float)((double)(CONCAT44(local_68,uVar2) ^ 0x80000000) -
                                           4503601774854144.0) * 0.75);
                      local_60 = (longlong)iVar7;
                      ref2::world::TeamScore::setTickets(pTVar12,iVar7);
                    }
                    else {
                      if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
                        pbVar8 = in_r5 + 1;
                      }
                      else {
                        pbVar8 = *(byte **)(in_r5 + 8);
                      }
                      iVar7 = _stricmp(pbVar8,"SpaceWalk");
                      if (iVar7 == 0) {
                        (**(code **)(*ref2::world::basicPhysicsSystem + 0x10))(0xbfb99999a0000000);
                        std::operator<<((ostream *)local_e8,
                                        "GRAVITY set to SPACE. Better hold on tight!");
                        pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
                        uStack_6c = uVar2 ^ 0x80000000;
                        iVar7 = (int)((float)((double)(CONCAT44(local_70,uVar2) ^ 0x80000000) -
                                             4503601774854144.0) * 0.5);
                        local_60 = (longlong)iVar7;
                        ref2::world::TeamScore::setTickets(pTVar12,iVar7);
                      }
                      else {
                        if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
                          pbVar8 = in_r5 + 1;
                        }
                        else {
                          pbVar8 = *(byte **)(in_r5 + 8);
                        }
                        iVar7 = _stricmp(pbVar8,"FUBAR");
                        if (iVar7 == 0) {
                          std::operator<<((ostream *)local_e8,"QWERTY!");
                        }
                        else {
                          std::operator<<((ostream *)local_e8,
                                          "Trying to cheat? \nShame on you! \n Feel my Wrath.");
                          uVar10 = 1;
                          if ((int)uVar2 < 2) {
                            uVar10 = uVar2;
                          }
                          pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
                          ref2::world::TeamScore::setTickets(pTVar12,uVar10);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_0071157c;
        }
      }
      pAVar17 = IAIMain::instance;
      if (IAIMain::instance != (AIMain *)0x0) {
        pAVar17 = IAIMain::instance + -4;
      }
      uVar10 = (**(code **)(*(int *)pAVar17 + 0x40))(pAVar17);
      AIMain::setSAIEnable(pAVar17,(ulonglong)(LZCOUNT(uVar10 & 0xff) << 0x20) >> 0x25);
      uVar15 = (**(code **)(*(int *)pAVar17 + 0x40))(pAVar17);
      poVar11 = std::operator<<((ostream *)local_e8,"Turning SAI ");
      std::ostream::operator<<(poVar11,uVar15);
      pTVar12 = (TeamScore *)(**(code **)(*piVar3 + 0x10))(piVar3,iVar1);
      uStack_6c = uVar2 ^ 0x80000000;
      iVar7 = (int)((float)((double)(CONCAT44(local_70,uVar2) ^ 0x80000000) - 4503601774854144.0) *
                   0.33);
      local_60 = (longlong)iVar7;
      ref2::world::TeamScore::setTickets(pTVar12,iVar7);
    }
  }
LAB_0071157c:
  for (iVar7 = 0; iVar14 = (**(code **)(*piVar3 + 0x10))(piVar3,iVar1),
      iVar7 < (int)(uVar2 - *(int *)(iVar14 + 0x48)); iVar7 = iVar7 + 1) {
    (**(code **)(*piVar3 + 0xc))(piVar3,iVar6,6);
  }
  std::stringstream::str();
  local_f0[0] = &PTR__stringstream_00968290;
  local_ac[0] = &PTR__stringstream_009682b8;
  local_e8[0] = &PTR__stringstream_009682a4;
  local_e8[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_b8);
  local_e8[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_c8);
  *(undefined **)((int)local_f0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  local_e8[0] = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_e8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
  local_f0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_f0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
  local_ac[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_ac);
  return;
}


