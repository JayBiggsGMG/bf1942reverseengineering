// Original: operator<<
// Cleaned: operator
// Address: 0x0848CF50


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::TemperatureTreeNode) */

ostream * dice::bf::ai::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "TTNTop";
    break;
  case 1:
    pcVar1 = "TTNDynamic";
    break;
  case 2:
    pcVar1 = "TTNStatic";
    break;
  case 3:
    pcVar1 = "TTNFriendly";
    break;
  case 4:
    pcVar1 = "TTNHostile";
    break;
  case 5:
    pcVar1 = "TTNTactical";
    break;
  case 6:
    pcVar1 = "TTNStrategic";
    break;
  case 7:
    pcVar1 = "TTNFriendGroundAndNaval";
    break;
  case 8:
    pcVar1 = "TTNHostileGroundAndNaval";
    break;
  case 9:
    pcVar1 = "TTNFriendArtillery";
    break;
  case 10:
    pcVar1 = "TTNHostileArtillery";
    break;
  case 0xb:
    pcVar1 = "TTNFriendGround";
    break;
  case 0xc:
    pcVar1 = "TTNFriendNaval";
    break;
  case 0xd:
    pcVar1 = "TTNFriendAir";
    break;
  case 0xe:
    pcVar1 = "TTNHostileGround";
    break;
  case 0xf:
    pcVar1 = "TTNHostileAir";
    break;
  case 0x10:
    pcVar1 = "TTNHostileNaval";
    break;
  case 0x11:
    pcVar1 = "TTNFriendGroundFixed";
    break;
  case 0x12:
    pcVar1 = "TTNFriendGroundMobile";
    break;
  case 0x13:
    pcVar1 = "TTNFriendNavalFixed";
    break;
  case 0x14:
    pcVar1 = "TTNFriendNavalMobile";
    break;
  case 0x15:
    pcVar1 = "TTNFriendAirFixed";
    break;
  case 0x16:
    pcVar1 = "TTNFriendAirMobile";
    break;
  case 0x17:
    pcVar1 = "TTNHostileGroundFixed";
    break;
  case 0x18:
    pcVar1 = "TTNHostileGroundMobile";
    break;
  case 0x19:
    pcVar1 = "TTNHostileNavalFixed";
    break;
  case 0x1a:
    pcVar1 = "TTNHostileNavalMobile";
    break;
  case 0x1b:
    pcVar1 = "TTNHostileAirFixed";
    break;
  case 0x1c:
    pcVar1 = "TTNHostileAirMobile";
    break;
  case 0x1d:
    pcVar1 = "TTNDefensivePos";
    break;
  case 0x1e:
    pcVar1 = "TTNTopography";
    break;
  case 0x1f:
    pcVar1 = "TTNEditors";
    break;
  case 0x20:
    pcVar1 = "TTNFixedWeapons";
    break;
  case 0x21:
    pcVar1 = "TTNAirfield";
    break;
  case 0x22:
    pcVar1 = "TTNProduction";
    break;
  case 0x23:
    pcVar1 = "TTNRadar";
    break;
  case 0x24:
    pcVar1 = "TTNTransportation";
    break;
  case 0x25:
    pcVar1 = "TTNControlPoint";
    break;
  case 0x26:
    pcVar1 = "TTNSupplies";
    break;
  case 0x27:
    pcVar1 = "TTNSuppliesRepair";
    break;
  case 0x28:
    pcVar1 = "TTNSuppliesAmmunition";
    break;
  default:
    goto switchD_0848cf61_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_0848cf61_default:
  return param_1;
}

