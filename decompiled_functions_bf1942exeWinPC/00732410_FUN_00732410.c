// Function: FUN_00732410
// Address: 00732410


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00732410(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    std::operator<<(param_1,"Flank");
    return param_1;
  case 2:
    std::operator<<(param_1,"Centre");
    return param_1;
  case 3:
    std::operator<<(param_1,"Base");
    return param_1;
  case 4:
    std::operator<<(param_1,"Close");
    return param_1;
  case 5:
    std::operator<<(param_1,"Remote");
    return param_1;
  case 6:
    std::operator<<(param_1,"AirSpawner");
    return param_1;
  case 7:
    std::operator<<(param_1,"LandSpawner");
    return param_1;
  case 8:
    std::operator<<(param_1,"NavalSpawner");
    return param_1;
  case 9:
    std::operator<<(param_1,"SoldierSpawner");
    return param_1;
  case 10:
    std::operator<<(param_1,"StrongPoint");
    return param_1;
  case 0xb:
    std::operator<<(param_1,"ChokePoint");
    return param_1;
  case 0xc:
    std::operator<<(param_1,"Bridge");
    return param_1;
  case 0xd:
    std::operator<<(param_1,"AirField");
    return param_1;
  case 0xe:
    std::operator<<(param_1,"SupplyPoint");
    return param_1;
  case 0xf:
    std::operator<<(param_1,"Route");
    return param_1;
  case 0x10:
    std::operator<<(param_1,"ControlPoint");
    return param_1;
  case 0x11:
    std::operator<<(param_1,"North");
    return param_1;
  case 0x12:
    std::operator<<(param_1,"West");
    return param_1;
  case 0x13:
    std::operator<<(param_1,"South");
    return param_1;
  case 0x14:
    std::operator<<(param_1,"East");
    break;
  case 0x16:
    std::operator<<(param_1,"Front");
    return param_1;
  case 0x17:
    std::operator<<(param_1,"Safe");
    return param_1;
  case 0x18:
    std::operator<<(param_1,"Enemy");
    return param_1;
  case 0x1a:
    std::operator<<(param_1,"Neutral");
    return param_1;
  }
  return param_1;
}


