/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator<<
 * Entry: 00722054
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::bf::ai::AIStrategicObject::StrategicObjectType) */

undefined8 dice::bf::ai::operator<<(undefined8 param_1,undefined4 param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  case 1:
    std::operator<<(poVar1,"Flank");
    break;
  case 2:
    std::operator<<(poVar1,"Centre");
    break;
  case 3:
    std::operator<<(poVar1,"Base");
    break;
  case 4:
    std::operator<<(poVar1,"Close");
    break;
  case 5:
    std::operator<<(poVar1,"Remote");
    break;
  case 6:
    std::operator<<(poVar1,"AirSpawner");
    break;
  case 7:
    std::operator<<(poVar1,"LandSpawner");
    break;
  case 8:
    std::operator<<(poVar1,"NavalSpawner");
    break;
  case 9:
    std::operator<<(poVar1,"SoldierSpawner");
    break;
  case 10:
    std::operator<<(poVar1,"StrongPoint");
    break;
  case 0xb:
    std::operator<<(poVar1,"ChokePoint");
    break;
  case 0xc:
    std::operator<<(poVar1,"Bridge");
    break;
  case 0xd:
    std::operator<<(poVar1,"AirField");
    break;
  case 0xe:
    std::operator<<(poVar1,"SupplyPoint");
    break;
  case 0xf:
    std::operator<<(poVar1,"Route");
    break;
  case 0x10:
    std::operator<<(poVar1,"ControlPoint");
    break;
  case 0x11:
    std::operator<<(poVar1,"North");
    break;
  case 0x12:
    std::operator<<(poVar1,"West");
    break;
  case 0x13:
    std::operator<<(poVar1,"South");
    break;
  case 0x14:
    std::operator<<(poVar1,"East");
    break;
  case 0x16:
    std::operator<<(poVar1,"Front");
    break;
  case 0x17:
    std::operator<<(poVar1,"Safe");
    break;
  case 0x18:
    std::operator<<(poVar1,"Enemy");
    break;
  case 0x1a:
    std::operator<<(poVar1,"Neutral");
  }
  return param_1;
}


