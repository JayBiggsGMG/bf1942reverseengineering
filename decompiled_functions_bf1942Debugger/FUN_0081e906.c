/*
 * Program: BF1942_r.exe
 * Function: FUN_0081e906
 * Entry: 0081e906
 * Naming: address-based
 */


void FUN_0081e906(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 in_EDX;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  switch(in_EDX) {
  case 0:
    pcVar2 = "TTNTop";
    break;
  case 1:
    pcVar2 = "TTNDynamic";
    break;
  case 2:
    pcVar2 = "TTNStatic";
    break;
  case 3:
    pcVar2 = "TTNFriendly";
    break;
  case 4:
    pcVar2 = "TTNHostile";
    break;
  case 5:
    pcVar2 = "TTNTactical";
    break;
  case 6:
    pcVar2 = "TTNStrategic";
    break;
  case 7:
    pcVar2 = "TTNFriendGroundAndNaval";
    break;
  case 8:
    pcVar2 = "TTNHostileGroundAndNaval";
    break;
  case 9:
    pcVar2 = "TTNFriendArtillery";
    break;
  case 10:
    pcVar2 = "TTNHostileArtillery";
    break;
  case 0xb:
    pcVar2 = "TTNFriendGround";
    break;
  case 0xc:
    pcVar2 = "TTNFriendNaval";
    break;
  case 0xd:
    pcVar2 = "TTNFriendAir";
    break;
  case 0xe:
    pcVar2 = "TTNHostileGround";
    break;
  case 0xf:
    pcVar2 = "TTNHostileAir";
    break;
  case 0x10:
    pcVar2 = "TTNHostileNaval";
    break;
  case 0x11:
    pcVar2 = "TTNFriendGroundFixed";
    break;
  case 0x12:
    pcVar2 = "TTNFriendGroundMobile";
    break;
  case 0x13:
    pcVar2 = "TTNFriendNavalFixed";
    break;
  case 0x14:
    pcVar2 = "TTNFriendNavalMobile";
    break;
  case 0x15:
    pcVar2 = "TTNFriendAirFixed";
    break;
  case 0x16:
    pcVar2 = "TTNFriendAirMobile";
    break;
  case 0x17:
    pcVar2 = "TTNHostileGroundFixed";
    break;
  case 0x18:
    pcVar2 = "TTNHostileGroundMobile";
    break;
  case 0x19:
    pcVar2 = "TTNHostileNavalFixed";
    break;
  case 0x1a:
    pcVar2 = "TTNHostileNavalMobile";
    break;
  case 0x1b:
    pcVar2 = "TTNHostileAirFixed";
    break;
  case 0x1c:
    pcVar2 = "TTNHostileAirMobile";
    break;
  case 0x1d:
    pcVar2 = "TTNDefensivePos";
    break;
  case 0x1e:
    pcVar2 = "TTNTopography";
    break;
  case 0x1f:
    pcVar2 = "TTNEditors";
    break;
  case 0x20:
    pcVar2 = "TTNFixedWeapons";
    break;
  case 0x21:
    pcVar2 = "TTNAirfield";
    break;
  case 0x22:
    pcVar2 = "TTNProduction";
    break;
  case 0x23:
    pcVar2 = "TTNRadar";
    break;
  case 0x24:
    pcVar2 = "TTNTransportation";
    break;
  case 0x25:
    pcVar2 = "TTNControlPoint";
    break;
  case 0x26:
    pcVar2 = "TTNSupplies";
    break;
  case 0x27:
    pcVar2 = "TTNSuppliesRepair";
    break;
  case 0x28:
    pcVar2 = "TTNSuppliesAmmunition";
    break;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIStreamOperators.cpp");
    iVar1 = FUN_006018db(2,local_3c,0x289,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Error: Unknown TemperatureTreeNode");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return;
  }
  std::operator<<(in_ECX,pcVar2);
  return;
}


