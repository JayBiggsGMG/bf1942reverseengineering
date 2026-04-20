// Original: operator<<
// Cleaned: operator
// Address: 0x082A2C60


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::world::ToolTipType) */

ostream * dice::ref2::world::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "TTHeavyTank";
    break;
  case 1:
    pcVar1 = "TTLightTank";
    break;
  case 2:
    pcVar1 = "TTArtillery";
    break;
  case 3:
    pcVar1 = "TTApc";
    break;
  case 4:
    pcVar1 = "TTScoutCar";
    break;
  case 5:
    pcVar1 = "TTFighter";
    break;
  case 6:
    pcVar1 = "TTDiveBomber";
    break;
  case 7:
    pcVar1 = "TTBomber";
    break;
  case 8:
    pcVar1 = "TTAAGun";
    break;
  case 9:
    pcVar1 = "TTStationaryMG";
    break;
  case 10:
    pcVar1 = "TTDestroyer";
    break;
  case 0xb:
    pcVar1 = "TTBattleship";
    break;
  case 0xc:
    pcVar1 = "TTCarrier";
    break;
  case 0xd:
    pcVar1 = "TTSubmarine";
    break;
  case 0xe:
    pcVar1 = "TTLcvp";
    break;
  default:
    goto switchD_082a2c75_caseD_f;
  case 0x10:
    pcVar1 = "TTBF110";
    break;
  case 0x11:
    pcVar1 = "TTMosquito";
    break;
  case 0x12:
    pcVar1 = "TTATGun";
    break;
  case 0x13:
    pcVar1 = "TTArmoredCar";
    break;
  case 0x14:
    pcVar1 = "TTSturmGeschutz";
    break;
  case 0x15:
    pcVar1 = "TTM3GMC";
    break;
  case 0x16:
    pcVar1 = "TTAW52";
    break;
  case 0x17:
    pcVar1 = "TTHO229";
    break;
  case 0x18:
    pcVar1 = "TTT95";
    break;
  case 0x19:
    pcVar1 = "TTSturmTiger";
    break;
  case 0x1a:
    pcVar1 = "TTFlakPanzer";
    break;
  case 0x1b:
    pcVar1 = "TTT34Calliope";
    break;
  case 0x1c:
    pcVar1 = "TTGoblin";
    break;
  case 0x1d:
    pcVar1 = "TTCommandoRaft";
    break;
  case 0x1e:
    pcVar1 = "TTC47";
    break;
  case 0x1f:
    pcVar1 = "TTLVT4";
    break;
  case 0x20:
    pcVar1 = "TTHD42";
    break;
  case 0x21:
    pcVar1 = "TTR75";
    break;
  case 0x22:
    pcVar1 = "TTSchwimmwagen";
    break;
  case 0x23:
    pcVar1 = "TTNatter";
    break;
  case 0x24:
    pcVar1 = "TTWasserfall";
    break;
  case 0x25:
    pcVar1 = "TTRocketPack";
    break;
  case 0x26:
    pcVar1 = "TTRadarTower";
    break;
  case 0x27:
    pcVar1 = "TTPTBoat";
    break;
  case 0x28:
    pcVar1 = "TTPTRaft";
    break;
  case 0x29:
    pcVar1 = "TTHelicopter";
    break;
  case 0x2a:
    pcVar1 = "TTRocketPlatform";
    break;
  case 0x2b:
    pcVar1 = "TTKettenkrad";
    break;
  case 0x2c:
    pcVar1 = "TTMunitionsPanzer";
    break;
  case 0x2d:
    pcVar1 = "TTM4A1";
    break;
  case 0x2e:
    pcVar1 = "TTSasWilly";
  }
  std::operator<<(param_1,pcVar1);
switchD_082a2c75_caseD_f:
  return param_1;
}

