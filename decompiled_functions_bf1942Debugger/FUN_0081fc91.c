/*
 * Program: BF1942_r.exe
 * Function: FUN_0081fc91
 * Entry: 0081fc91
 * Naming: address-based
 */


void FUN_0081fc91(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  switch(in_EDX) {
  case 1:
    pcVar3 = "Flank";
    break;
  case 2:
    pcVar3 = "Centre";
    break;
  case 3:
    pcVar3 = "Base";
    break;
  case 4:
    pcVar3 = "Close";
    break;
  case 5:
    pcVar3 = "Remote";
    break;
  case 6:
    pcVar3 = "AirSpawner";
    break;
  case 7:
    pcVar3 = "LandSpawner";
    break;
  case 8:
    pcVar3 = "NavalSpawner";
    break;
  case 9:
    pcVar3 = "SoldierSpawner";
    break;
  case 10:
    pcVar3 = "StrongPoint";
    break;
  case 0xb:
    pcVar3 = "ChokePoint";
    break;
  case 0xc:
    pcVar3 = "Bridge";
    break;
  case 0xd:
    pcVar3 = "AirField";
    break;
  case 0xe:
    pcVar3 = "SupplyPoint";
    break;
  case 0xf:
    pcVar3 = "Route";
    break;
  case 0x10:
    pcVar3 = "ControlPoint";
    break;
  case 0x11:
    pcVar3 = "North";
    break;
  case 0x12:
    pcVar3 = "West";
    break;
  case 0x13:
    pcVar3 = "South";
    break;
  case 0x14:
    pcVar3 = "East";
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIStreamOperators.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x520,local_20);
    pcVar3 = " is an unknown Compare";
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
  case 0x16:
    pcVar3 = "Front";
    break;
  case 0x17:
    pcVar3 = "Safe";
    break;
  case 0x18:
    pcVar3 = "Enemy";
    break;
  case 0x1a:
    pcVar3 = "Neutral";
  }
  std::operator<<(in_ECX,pcVar3);
  return;
}


