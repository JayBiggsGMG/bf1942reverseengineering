/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator<<
 * Entry: 00411364
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::GameEventType) */

undefined8 dice::bf::operator<<(undefined8 param_1,undefined4 param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  default:
    std::operator<<(poVar1,"GENone");
    break;
  case 2:
    std::operator<<(poVar1,"GEAckEvent");
    break;
  case 3:
    std::operator<<(poVar1,"GEDebugEvent");
    break;
  case 4:
    std::operator<<(poVar1,"GESimulation");
    break;
  case 5:
    std::operator<<(poVar1,"GECreateMultipleObjects");
    break;
  case 6:
    std::operator<<(poVar1,"GEDestroyObject");
    break;
  case 7:
    std::operator<<(poVar1,"GECreateObject");
    break;
  case 8:
    std::operator<<(poVar1,"GECreatePlayer");
    break;
  case 9:
    std::operator<<(poVar1,"GESetDefaultVehicle");
    break;
  case 10:
    std::operator<<(poVar1,"GESetVehicle");
    break;
  case 0xb:
    std::operator<<(poVar1,"GEExitVehicle");
    break;
  case 0xc:
    std::operator<<(poVar1,"GEDestroyPlayer");
    break;
  case 0xd:
    std::operator<<(poVar1,"GESetPlayerName");
    break;
  case 0xe:
    std::operator<<(poVar1,"GESetTempCamera");
    break;
  case 0xf:
    std::operator<<(poVar1,"GEConnectionType");
    break;
  case 0x10:
    std::operator<<(poVar1,"GEUpdateRate");
    break;
  case 0x11:
    std::operator<<(poVar1,"GECreatePlayerAck");
    break;
  case 0x12:
    std::operator<<(poVar1,"GEVote");
    break;
  case 0x13:
    std::operator<<(poVar1,"GEMap");
    break;
  case 0x14:
    std::operator<<(poVar1,"GEChallenge");
    break;
  case 0x15:
    std::operator<<(poVar1,"GEChallengeResponse");
    break;
  case 0x19:
    std::operator<<(poVar1,"GECheckSumEvent");
    break;
  case 0x1a:
    std::operator<<(poVar1,"GEServerInfoEvent");
    break;
  case 0x1b:
    std::operator<<(poVar1,"GEServerInfoEvent2");
    break;
  case 0x1e:
    std::operator<<(poVar1,"GEFlagHolder");
    break;
  case 0x23:
    std::operator<<(poVar1,"GEHandlePickup");
    break;
  case 0x24:
    std::operator<<(poVar1,"GEGameStatus");
    break;
  case 0x25:
    std::operator<<(poVar1,"GEControlPointCaptured");
    break;
  case 0x28:
    std::operator<<(poVar1,"GEChatFragment");
    break;
  case 0x2a:
    std::operator<<(poVar1,"GEScoreMsg");
    break;
  case 0x2b:
    std::operator<<(poVar1,"GEPunkBusterFragment");
    break;
  case 0x2f:
    std::operator<<(poVar1,"GESpawnRequest");
    break;
  case 0x30:
    std::operator<<(poVar1,"GEStatsKills");
    break;
  case 0x31:
    std::operator<<(poVar1,"GEStatsShots");
    break;
  case 0x32:
    std::operator<<(poVar1,"GEStatsHits");
    break;
  case 0x33:
    std::operator<<(poVar1,"GESuicide");
    break;
  case 0x34:
    std::operator<<(poVar1,"GEDatabaseComplete");
    break;
  case 0x35:
    std::operator<<(poVar1,"GEDatabaseCompleteAck");
    break;
  case 0x36:
    std::operator<<(poVar1,"GESetLevel");
    break;
  case 0x39:
    std::operator<<(poVar1,"GESetTeam");
    break;
  case 0x3a:
    std::operator<<(poVar1,"GERadioMessage");
    break;
  case 0x3b:
    std::operator<<(poVar1,"GETriggerObjectSpawner");
    break;
  case 0x3c:
    std::operator<<(poVar1,"GEHitFromPos");
    break;
  case 0x3d:
    std::operator<<(poVar1,"GERemoteCommand");
  }
  return param_1;
}


