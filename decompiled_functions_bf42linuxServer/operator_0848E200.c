// Original: operator<<
// Cleaned: operator
// Address: 0x0848E200


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::bf::ai::AIStrategicObject::StrategicObjectType) */

ostream * dice::bf::ai::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  default:
    goto switchD_0848e211_caseD_0;
  case 1:
    pcVar1 = "Flank";
    break;
  case 2:
    pcVar1 = "Centre";
    break;
  case 3:
    pcVar1 = "Base";
    break;
  case 4:
    pcVar1 = "Close";
    break;
  case 5:
    pcVar1 = "Remote";
    break;
  case 6:
    pcVar1 = "AirSpawner";
    break;
  case 7:
    pcVar1 = "LandSpawner";
    break;
  case 8:
    pcVar1 = "NavalSpawner";
    break;
  case 9:
    pcVar1 = "SoldierSpawner";
    break;
  case 10:
    pcVar1 = "StrongPoint";
    break;
  case 0xb:
    pcVar1 = "ChokePoint";
    break;
  case 0xc:
    pcVar1 = "Bridge";
    break;
  case 0xd:
    pcVar1 = "AirField";
    break;
  case 0xe:
    pcVar1 = "SupplyPoint";
    break;
  case 0xf:
    pcVar1 = "Route";
    break;
  case 0x10:
    pcVar1 = "ControlPoint";
    break;
  case 0x11:
    pcVar1 = "North";
    break;
  case 0x12:
    pcVar1 = "West";
    break;
  case 0x13:
    pcVar1 = "South";
    break;
  case 0x14:
    pcVar1 = "East";
    break;
  case 0x16:
    pcVar1 = "Front";
    break;
  case 0x17:
    pcVar1 = "Safe";
    break;
  case 0x18:
    pcVar1 = "Enemy";
    break;
  case 0x1a:
    pcVar1 = "Neutral";
  }
  std::operator<<(param_1,pcVar1);
switchD_0848e211_caseD_0:
  return param_1;
}

