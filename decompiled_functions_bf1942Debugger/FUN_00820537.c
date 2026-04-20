/*
 * Program: BF1942_r.exe
 * Function: FUN_00820537
 * Entry: 00820537
 * Naming: address-based
 */


void FUN_00820537(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  switch(in_EDX) {
  case 0:
    pcVar3 = "Carrier";
    break;
  case 1:
    pcVar3 = "BattleShip";
    break;
  case 2:
    pcVar3 = "LCVP";
    break;
  case 3:
    pcVar3 = "Naval";
    break;
  case 4:
    pcVar3 = "Bomber";
    break;
  case 5:
    pcVar3 = "Fighter";
    break;
  case 6:
    pcVar3 = "AntiAir";
    break;
  case 7:
    pcVar3 = "Air";
    break;
  case 8:
    pcVar3 = "Infantery";
    break;
  case 9:
    pcVar3 = "Artillery";
    break;
  case 10:
    pcVar3 = "AntiTank";
    break;
  case 0xb:
    pcVar3 = "HeavyAttack";
    break;
  case 0xc:
    pcVar3 = "FastAttack";
    break;
  case 0xd:
    pcVar3 = "Security";
    break;
  case 0xe:
    pcVar3 = "AverageStrategicStrength";
    break;
  case 0xf:
    pcVar3 = "AttackStrategicStrength";
    break;
  case 0x10:
    pcVar3 = "DefenceStrategicStrength";
    break;
  case 0x11:
    pcVar3 = "Ticket";
    break;
  case 0x12:
    pcVar3 = "ControlPoint";
    break;
  case 0x13:
    pcVar3 = "Time";
    break;
  case 0x14:
    pcVar3 = "StartTime";
    break;
  case 0x15:
    pcVar3 = "Attacks";
    break;
  case 0x16:
    pcVar3 = "Defences";
    break;
  case 0x17:
    pcVar3 = "NumberOfFriendlyAreas";
    break;
  case 0x18:
    pcVar3 = "NumberOfNeutralAreas";
    break;
  case 0x19:
    pcVar3 = "NumberOfHostileAreas";
    break;
  case 0x1a:
    pcVar3 = "Flank";
    break;
  case 0x1b:
    pcVar3 = "Base";
    break;
  case 0x1c:
    pcVar3 = "Close";
    break;
  case 0x1d:
    pcVar3 = "Centre";
    break;
  case 0x1e:
    pcVar3 = "Remote";
    break;
  case 0x1f:
    pcVar3 = "Route";
    break;
  case 0x20:
    pcVar3 = "Bridge";
    break;
  case 0x21:
    pcVar3 = "North";
    break;
  case 0x22:
    pcVar3 = "West";
    break;
  case 0x23:
    pcVar3 = "South";
    break;
  case 0x24:
    pcVar3 = "East";
    break;
  case 0x25:
    pcVar3 = "FrontFlank";
    break;
  case 0x26:
    pcVar3 = "FrontBase";
    break;
  case 0x27:
    pcVar3 = "FrontClose";
    break;
  case 0x28:
    pcVar3 = "FrontCentre";
    break;
  case 0x29:
    pcVar3 = "FrontRemote";
    break;
  case 0x2a:
    pcVar3 = "FrontNeutral";
    break;
  case 0x2b:
    pcVar3 = "Front";
    break;
  case 0x2c:
    pcVar3 = "Safe";
    break;
  case 0x2d:
    pcVar3 = "EnemyObject";
    break;
  case 0x2e:
    pcVar3 = "UnReachable";
    break;
  case 0x2f:
    pcVar3 = "UnitConstant";
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIStreamOperators.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x6ff,local_20);
    pcVar3 = " is an unknown Conditional";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Error: ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,in_EDX);
    std::operator<<(pbVar2,pcVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return;
  }
  std::operator<<(in_ECX,pcVar3);
  return;
}


