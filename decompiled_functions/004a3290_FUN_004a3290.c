// Function: FUN_004a3290
// Address: 004a3290


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004a3290(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 2:
    std::operator<<(param_1,"GEAckEvent");
    return param_1;
  case 3:
    std::operator<<(param_1,"GEDebugEvent");
    return param_1;
  case 4:
    std::operator<<(param_1,"GESimulation");
    return param_1;
  case 5:
    std::operator<<(param_1,"GECreateMultipleObjects");
    return param_1;
  case 6:
    std::operator<<(param_1,"GEDestroyObject");
    return param_1;
  case 7:
    std::operator<<(param_1,"GECreateObject");
    return param_1;
  case 8:
    std::operator<<(param_1,"GECreatePlayer");
    return param_1;
  case 9:
    std::operator<<(param_1,"GESetDefaultVehicle");
    return param_1;
  case 10:
    std::operator<<(param_1,"GESetVehicle");
    return param_1;
  case 0xb:
    std::operator<<(param_1,"GEExitVehicle");
    return param_1;
  case 0xc:
    std::operator<<(param_1,"GEDestroyPlayer");
    return param_1;
  case 0xd:
    std::operator<<(param_1,"GESetPlayerName");
    return param_1;
  case 0xe:
    std::operator<<(param_1,"GESetTempCamera");
    return param_1;
  case 0xf:
    std::operator<<(param_1,"GEConnectionType");
    return param_1;
  case 0x10:
    std::operator<<(param_1,"GEUpdateRate");
    return param_1;
  case 0x11:
    std::operator<<(param_1,"GECreatePlayerAck");
    return param_1;
  case 0x12:
    std::operator<<(param_1,"GEVote");
    return param_1;
  case 0x13:
    std::operator<<(param_1,"GEMap");
    return param_1;
  case 0x14:
    std::operator<<(param_1,"GEChallenge");
    return param_1;
  case 0x15:
    std::operator<<(param_1,"GEChallengeResponse");
    return param_1;
  default:
    std::operator<<(param_1,"GENone");
    return param_1;
  case 0x19:
    std::operator<<(param_1,"GECheckSumEvent");
    return param_1;
  case 0x1a:
    std::operator<<(param_1,"GEServerInfoEvent");
    return param_1;
  case 0x1b:
    std::operator<<(param_1,"GEServerInfoEvent2");
    return param_1;
  case 0x1e:
    std::operator<<(param_1,"GEFlagHolder");
    return param_1;
  case 0x23:
    std::operator<<(param_1,"GEHandlePickup");
    return param_1;
  case 0x24:
    std::operator<<(param_1,"GEGameStatus");
    return param_1;
  case 0x25:
    std::operator<<(param_1,"GEControlPointCaptured");
    return param_1;
  case 0x28:
    std::operator<<(param_1,"GEChatFragment");
    return param_1;
  case 0x2a:
    std::operator<<(param_1,"GEScoreMsg");
    return param_1;
  case 0x2b:
    std::operator<<(param_1,"GEPunkBusterFragment");
    return param_1;
  case 0x2f:
    std::operator<<(param_1,"GESpawnRequest");
    return param_1;
  case 0x30:
    std::operator<<(param_1,"GEStatsKills");
    return param_1;
  case 0x31:
    std::operator<<(param_1,"GEStatsShots");
    return param_1;
  case 0x32:
    std::operator<<(param_1,"GEStatsHits");
    return param_1;
  case 0x33:
    std::operator<<(param_1,"GESuicide");
    return param_1;
  case 0x34:
    std::operator<<(param_1,"GEDatabaseComplete");
    return param_1;
  case 0x35:
    std::operator<<(param_1,"GEDatabaseCompleteAck");
    return param_1;
  case 0x36:
    std::operator<<(param_1,"GESetLevel");
    return param_1;
  case 0x39:
    std::operator<<(param_1,"GESetTeam");
    return param_1;
  case 0x3a:
    std::operator<<(param_1,"GERadioMessage");
    return param_1;
  case 0x3b:
    std::operator<<(param_1,"GETriggerObjectSpawner");
    return param_1;
  case 0x3c:
    std::operator<<(param_1,"GEHitFromPos");
    return param_1;
  case 0x3d:
    std::operator<<(param_1,"GERemoteCommand");
    return param_1;
  }
}


