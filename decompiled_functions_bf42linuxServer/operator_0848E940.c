// Original: operator<<
// Cleaned: operator
// Address: 0x0848E940


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::bf::ai::StrategyCondition::Conditional) */

ostream * dice::bf::ai::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "Carrier";
    break;
  case 1:
    pcVar1 = "BattleShip";
    break;
  case 2:
    pcVar1 = "LCVP";
    break;
  case 3:
    pcVar1 = "Naval";
    break;
  case 4:
    pcVar1 = "Bomber";
    break;
  case 5:
    pcVar1 = "Fighter";
    break;
  case 6:
    pcVar1 = "AntiAir";
    break;
  case 7:
    pcVar1 = "Air";
    break;
  case 8:
    pcVar1 = "Infantery";
    break;
  case 9:
    pcVar1 = "Artillery";
    break;
  case 10:
    pcVar1 = "AntiTank";
    break;
  case 0xb:
    pcVar1 = "HeavyAttack";
    break;
  case 0xc:
    pcVar1 = "FastAttack";
    break;
  case 0xd:
    pcVar1 = "Security";
    break;
  case 0xe:
    pcVar1 = "AverageStrategicStrength";
    break;
  case 0xf:
    pcVar1 = "AttackStrategicStrength";
    break;
  case 0x10:
    pcVar1 = "DefenceStrategicStrength";
    break;
  case 0x11:
    pcVar1 = "Ticket";
    break;
  case 0x12:
    pcVar1 = "ControlPoint";
    break;
  case 0x13:
    pcVar1 = "Time";
    break;
  case 0x14:
    pcVar1 = "StartTime";
    break;
  case 0x15:
    pcVar1 = "Attacks";
    break;
  case 0x16:
    pcVar1 = "Defences";
    break;
  case 0x17:
    pcVar1 = "NumberOfFriendlyAreas";
    break;
  case 0x18:
    pcVar1 = "NumberOfNeutralAreas";
    break;
  case 0x19:
    pcVar1 = "NumberOfHostileAreas";
    break;
  case 0x1a:
    pcVar1 = "Flank";
    break;
  case 0x1b:
    pcVar1 = "Base";
    break;
  case 0x1c:
    pcVar1 = "Close";
    break;
  case 0x1d:
    pcVar1 = "Centre";
    break;
  case 0x1e:
    pcVar1 = "Remote";
    break;
  case 0x1f:
    pcVar1 = "Route";
    break;
  case 0x20:
    pcVar1 = "Bridge";
    break;
  case 0x21:
    pcVar1 = "North";
    break;
  case 0x22:
    pcVar1 = "West";
    break;
  case 0x23:
    pcVar1 = "South";
    break;
  case 0x24:
    pcVar1 = "East";
    break;
  case 0x25:
    pcVar1 = "FrontFlank";
    break;
  case 0x26:
    pcVar1 = "FrontBase";
    break;
  case 0x27:
    pcVar1 = "FrontClose";
    break;
  case 0x28:
    pcVar1 = "FrontCentre";
    break;
  case 0x29:
    pcVar1 = "FrontRemote";
    break;
  case 0x2a:
    pcVar1 = "FrontNeutral";
    break;
  case 0x2b:
    pcVar1 = "Front";
    break;
  case 0x2c:
    pcVar1 = "Safe";
    break;
  case 0x2d:
    pcVar1 = "EnemyObject";
    break;
  case 0x2e:
    pcVar1 = "UnReachable";
    break;
  case 0x2f:
    pcVar1 = "UnitConstant";
    break;
  default:
    goto switchD_0848e951_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_0848e951_default:
  return param_1;
}

