// Original: operator<<
// Cleaned: operator
// Address: 0x0848C300


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ai::InformationType) */

ostream * dice::bf::ai::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "ITProduction";
    break;
  case 1:
    pcVar1 = "ITAmmunition";
    break;
  case 2:
    pcVar1 = "ITRepair";
    break;
  case 3:
    pcVar1 = "ITUnit";
    break;
  case 4:
    pcVar1 = "ITAir";
    break;
  case 5:
    pcVar1 = "ITGround";
    break;
  case 6:
    pcVar1 = "ITNaval";
    break;
  case 7:
    pcVar1 = "ITControlpoint";
    break;
  case 8:
    pcVar1 = "ITRadar";
    break;
  case 9:
    pcVar1 = "ITAirfield";
    break;
  case 10:
    pcVar1 = "ITTransportation";
    break;
  case 0xb:
    pcVar1 = "ITArtillery";
    break;
  case 0xc:
    pcVar1 = "ITFixed";
    break;
  case 0xd:
    pcVar1 = "ITCover";
    break;
  case 0xe:
    pcVar1 = "ITMobile";
    break;
  case 0xf:
    pcVar1 = "ITEditors";
    break;
  case 0x10:
    pcVar1 = "ITTopography";
    break;
  case 0x11:
    pcVar1 = "ITUnmanned";
    break;
  case 0x12:
    pcVar1 = "ITLowPriority";
    break;
  case 0x13:
    pcVar1 = "ITStructure";
    break;
  case 0x14:
    pcVar1 = "ITBiological";
    break;
  case 0x15:
    pcVar1 = "ITVegetation";
    break;
  case 0x16:
    pcVar1 = "ITSoldier";
    break;
  case 0x17:
    pcVar1 = "ITObstructedView";
    break;
  case 0x18:
    pcVar1 = "ITNoTemperature";
    break;
  case 0x19:
    pcVar1 = "ITNoRender";
    break;
  case 0x1a:
    pcVar1 = "ITNoChildRender";
    break;
  case 0x1b:
    pcVar1 = "ITScaleRender";
    break;
  case 0x1c:
    pcVar1 = "ITSampling";
    break;
  case 0x1d:
    pcVar1 = "ITTargetTemperature";
    break;
  default:
    goto switchD_0848c315_default;
  }
  std::operator<<(param_1,pcVar1);
switchD_0848c315_default:
  return param_1;
}

