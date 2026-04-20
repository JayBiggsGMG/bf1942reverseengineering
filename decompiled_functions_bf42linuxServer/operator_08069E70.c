// Original: operator<<
// Cleaned: operator
// Address: 0x08069E70


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::ConnectionType) */

ostream * dice::bf::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "CTConnecting";
    break;
  case 1:
    pcVar1 = "CTModem28Kbps";
    break;
  case 2:
    pcVar1 = "CTModem56Kbps";
    break;
  case 3:
    pcVar1 = "CTCable128Kbps";
    break;
  case 4:
    pcVar1 = "CTCable256Kbps";
    break;
  case 5:
    pcVar1 = "CTLanT1";
    break;
  default:
    pcVar1 = "CTNumTypes";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

