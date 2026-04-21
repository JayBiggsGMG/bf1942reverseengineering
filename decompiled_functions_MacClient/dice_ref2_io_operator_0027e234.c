/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::operator<<
 * Entry: 0027e234
 * Naming: semantic
 */


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::io::PResult) */

undefined8 dice::ref2::io::operator<<(undefined8 param_1,undefined4 param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)param_1;
  switch(param_2) {
  case 0:
    std::operator<<(poVar1,"PROk");
    break;
  case 1:
    std::operator<<(poVar1,"PRNewConnection");
    break;
  case 2:
    std::operator<<(poVar1,"PRServerIsFull");
    break;
  default:
    std::operator<<(poVar1,"Unknown");
    break;
  case 4:
    std::operator<<(poVar1,"PRConnectFailed");
    break;
  case 5:
    std::operator<<(poVar1,"PRInvalidParam");
    break;
  case 6:
    std::operator<<(poVar1,"PRSocketFailed");
    break;
  case 7:
    std::operator<<(poVar1,"PRAllocFailed");
    break;
  case 8:
    std::operator<<(poVar1,"PRNoPacket");
    break;
  case 9:
    std::operator<<(poVar1,"PRFailed");
    break;
  case 10:
    std::operator<<(poVar1,"PRTimeOut");
    break;
  case 0xb:
    std::operator<<(poVar1,"PRIgnored");
    break;
  case 0xc:
    std::operator<<(poVar1,"PRSystem");
    break;
  case 0xd:
    std::operator<<(poVar1,"PRDisconnect");
    break;
  case 0xe:
    std::operator<<(poVar1,"PRRecvBufferOverflow");
    break;
  case 0xf:
    std::operator<<(poVar1,"PRSendBufferOverflow");
    break;
  case 0x10:
    std::operator<<(poVar1,"PRPacketTooBig");
    break;
  case 0x11:
    std::operator<<(poVar1,"PRInvalidPassword");
    break;
  case 0x12:
    std::operator<<(poVar1,"PRConnecting");
    break;
  case 0x1e:
    std::operator<<(poVar1,"PRInvalidReservedPassword");
  }
  return param_1;
}


