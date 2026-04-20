// Original: operator<<
// Cleaned: operator
// Address: 0x08431FB0


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::PResult) */

ostream * dice::ref2::io::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "PROk";
    break;
  case 1:
    pcVar1 = "PRNewConnection";
    break;
  case 2:
    pcVar1 = "PRServerIsFull";
    break;
  default:
    pcVar1 = "Unknown";
    break;
  case 4:
    pcVar1 = "PRConnectFailed";
    break;
  case 5:
    pcVar1 = "PRInvalidParam";
    break;
  case 6:
    pcVar1 = "PRSocketFailed";
    break;
  case 7:
    pcVar1 = "PRAllocFailed";
    break;
  case 8:
    pcVar1 = "PRNoPacket";
    break;
  case 9:
    pcVar1 = "PRFailed";
    break;
  case 10:
    pcVar1 = "PRTimeOut";
    break;
  case 0xb:
    pcVar1 = "PRIgnored";
    break;
  case 0xc:
    pcVar1 = "PRSystem";
    break;
  case 0xd:
    pcVar1 = "PRDisconnect";
    break;
  case 0xe:
    pcVar1 = "PRRecvBufferOverflow";
    break;
  case 0xf:
    pcVar1 = "PRSendBufferOverflow";
    break;
  case 0x10:
    pcVar1 = "PRPacketTooBig";
    break;
  case 0x11:
    pcVar1 = "PRInvalidPassword";
    break;
  case 0x12:
    pcVar1 = "PRConnecting";
    break;
  case 0x1e:
    pcVar1 = "PRInvalidReservedPassword";
  }
  std::operator<<(param_1,pcVar1);
  return param_1;
}

