// Original: operator<<
// Cleaned: operator
// Address: 0x081225E0


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::GameEventType) */

ostream * dice::bf::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  default:
    pcVar1 = "GENone";
    break;
  case 2:
    pcVar1 = "GEAckEvent";
    break;
  case 3:
    pcVar1 = "GEDebugEvent";
    break;
  case 4:
    pcVar1 = "GESimulation";
    break;
  case 5:
    pcVar1 = "GECreateMultipleObjects";
    break;
  case 6:
    pcVar1 = "GEDestroyObject";
    break;
  case 7:
    pcVar1 = "GECreateObject";
    break;
  case 8:
    pcVar1 = "GECreatePlayer";
    break;
  case 9:
    pcVar1 = "GESetDefaultVehicle";
    break;
  case 10:
    pcVar1 = "GESetVehicle";
    break;
  case 0xb:
    pcVar1 = "GEExitVehicle";
    break;
  case 0xc:
    pcVar1 = "GEDestroyPlayer";
    break;
  case 0xd:
    pcVar1 = "GESetPlayerName";
    break;
  case 0xe:
    pcVar1 = "GESetTempCamera";
    break;
  case 0xf:
    pcVar1 = "GEConnectionType";
    break;
  case 0x10:
    pcVar1 = "GEUpdateRate";
    break;
  case 0x11:
    pcVar1 = "GECreatePlayerAck";
    break;
  case 0x12:
    pcVar1 = "GEVote";
    break;
  case 0x13:
    pcVar1 = "GEMap";
    break;
  case 0x14:
    pcVar1 = "GEChallenge";
    break;
  case 0x15:
    pcVar1 = "GEChallengeResponse";
    break;
  case 0x19:
    pcVar1 = "GECheckSumEvent";
    break;
  case 0x1a:
    pcVar1 = "GEServerInfoEvent";
    break;
  case 0x1b:
    pcVar1 = "GEServerInfoEvent2";
    break;
  case 0x1e:
    pcVar1 = "GEFlagHolder";
    break;
  case 0x23:
    pcVar1 = "GEHandlePickup";
    break;
  case 0x24:
    pcVar1 = "GEGameStatus";
    break;
  case 0x25:
    pcVar1 = "GEControlPointCaptured";
    break;
  case 0x28:
    pcVar1 = "GEChatFragment";
    break;
  case 0x2a:
    pcVar1 = "GEScoreMsg";
    break;
  case 0x2b:
    pcVar1 = "GEPunkBusterFragment";
    break;
  case 0x2f:
    pcVar1 = "GESpawnRequest";
    break;
  case 0x30:
    pcVar1 = "GEStatsKills";
    break;
  case 0x31:
    pcVar1 = "GEStatsShots";
    break;
  case 0x32:
    pcVar1 = "GEStatsHits";
    break;
  case 0x33:
    pcVar1 = "GESuicide";
    break;
  case 0x34:
    pcVar1 = "GEDatabaseComplete";
    break;
  case 0x35:
    pcVar1 = "GEDatabaseCompleteAck";
    break;
  case 0x36:
    pcVar1 = "GESetLevel";
    break;
  case 0x39:
    pcVar1 = "GESetTeam";
    break;
  case 0x3a:
    pcVar1 = "GERadioMessage";
    break;
  case 0x3b:
    pcVar1 = "GETriggerObjectSpawner";
    break;
  case 0x3c:
    pcVar1 = "GEHitFromPos";
    break;
  case 0x3d:
    pcVar1 = "GERemoteCommand";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

