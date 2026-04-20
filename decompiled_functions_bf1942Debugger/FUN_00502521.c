/*
 * Program: BF1942_r.exe
 * Function: FUN_00502521
 * Entry: 00502521
 * Naming: address-based
 */


void FUN_00502521(void)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  *in_EDX = 0x3f;
  bVar1 = std::operator==(local_20,"GEDebugEvent");
  if (bVar1) {
    *in_EDX = 3;
  }
  else {
    bVar1 = std::operator==(local_20,"GESimulation");
    if (bVar1) {
      *in_EDX = 4;
    }
    else {
      bVar1 = std::operator==(local_20,"GEDestroyObject");
      if (bVar1) {
        *in_EDX = 6;
      }
      else {
        bVar1 = std::operator==(local_20,"GECreateObject");
        if (bVar1) {
          *in_EDX = 7;
        }
        else {
          bVar1 = std::operator==(local_20,"GECreateMultipleObjects");
          if (bVar1) {
            *in_EDX = 5;
          }
          else {
            bVar1 = std::operator==(local_20,"GECreatePlayer");
            if (bVar1) {
              *in_EDX = 8;
            }
            else {
              bVar1 = std::operator==(local_20,"GESetDefaultVehicle");
              if (bVar1) {
                *in_EDX = 9;
              }
              else {
                bVar1 = std::operator==(local_20,"GESetVehicle");
                if (bVar1) {
                  *in_EDX = 10;
                }
                else {
                  bVar1 = std::operator==(local_20,"GEExitVehicle");
                  if (bVar1) {
                    *in_EDX = 0xb;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"GESetTempCamera");
                    if (bVar1) {
                      *in_EDX = 0xe;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"GEDestroyPlayer");
                      if (bVar1) {
                        *in_EDX = 0xc;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"GEUpdateRate");
                        if (bVar1) {
                          *in_EDX = 0x10;
                        }
                        else {
                          bVar1 = std::operator==(local_20,"GEConnectionType");
                          if (bVar1) {
                            *in_EDX = 0xf;
                          }
                          else {
                            bVar1 = std::operator==(local_20,"GECheckSumEvent");
                            if (bVar1) {
                              *in_EDX = 0x19;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"GEServerInfoEvent");
                              if (bVar1) {
                                *in_EDX = 0x1a;
                              }
                              else {
                                bVar1 = std::operator==(local_20,"GEServerInfoEvent2");
                                if (bVar1) {
                                  *in_EDX = 0x1b;
                                }
                                else {
                                  bVar1 = std::operator==(local_20,"GECreatePlayerAck");
                                  if (bVar1) {
                                    *in_EDX = 0x11;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_20,"GEVote");
                                    if (bVar1) {
                                      *in_EDX = 0x12;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_20,"GEMap");
                                      if (bVar1) {
                                        *in_EDX = 0x13;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_20,"GEFlagHolder");
                                        if (bVar1) {
                                          *in_EDX = 0x1e;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_20,"GEHandlePickup");
                                          if (bVar1) {
                                            *in_EDX = 0x23;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_20,"GEGameStatus");
                                            if (bVar1) {
                                              *in_EDX = 0x24;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_20,"GEStatsKills");
                                              if (bVar1) {
                                                *in_EDX = 0x30;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_20,"GEStatsShots");
                                                if (bVar1) {
                                                  *in_EDX = 0x31;
                                                }
                                                else {
                                                  bVar1 = std::operator==(local_20,"GEStatsHits");
                                                  if (bVar1) {
                                                    *in_EDX = 0x32;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "GEControlPointCaptured");
                                                  if (bVar1) {
                                                    *in_EDX = 0x25;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"GEScoreMsg");
                                                    if (bVar1) {
                                                      *in_EDX = 0x2a;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "GESpawnRequest");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2f;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"GESuicide");
                                                    if (bVar1) {
                                                      *in_EDX = 0x33;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "GEDatabaseComplete");
                                                  if (bVar1) {
                                                    *in_EDX = 0x34;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "GEDatabaseCompleteAck");
                                                  if (bVar1) {
                                                    *in_EDX = 0x35;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"GESetTeam");
                                                    if (bVar1) {
                                                      *in_EDX = 0x39;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"GESetLevel")
                                                      ;
                                                      if (bVar1) {
                                                        *in_EDX = 0x36;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,
                                                  "GERadioMessage");
                                                  if (bVar1) {
                                                    *in_EDX = 0x3a;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "GETriggerObjectSpawner");
                                                  if (bVar1) {
                                                    *in_EDX = 0x3b;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"GEHitFromPos")
                                                    ;
                                                    if (bVar1) {
                                                      *in_EDX = 0x3c;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "GERemoteCommand");
                                                  if (bVar1) {
                                                    *in_EDX = 0x3d;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "GESetPlayerName");
                                                  if (bVar1) {
                                                    *in_EDX = 0xd;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"GEChallenge");
                                                    if (bVar1) {
                                                      *in_EDX = 0x14;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "GEChallengeResponse");
                                                  if (bVar1) {
                                                    *in_EDX = 0x15;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"GEAckEvent");
                                                    if (bVar1) {
                                                      *in_EDX = 2;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,
                                                  "GEChatFragment");
                                                  if (bVar1) {
                                                    *in_EDX = 0x28;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,
                                                  "GEPunkBusterFragment");
                                                  if (bVar1) {
                                                    *in_EDX = 0x2b;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


