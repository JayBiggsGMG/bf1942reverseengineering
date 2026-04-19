// Function: FUN_005f6720
// Address: 005f6720


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_005f6720(basic_ostream<char,struct_std::char_traits<char>_> *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::operator<<(param_1,"PROk");
    return param_1;
  case 1:
    std::operator<<(param_1,"PRNewConnection");
    return param_1;
  case 2:
    std::operator<<(param_1,"PRServerIsFull");
    return param_1;
  default:
    std::operator<<(param_1,"Unknown");
    return param_1;
  case 4:
    std::operator<<(param_1,"PRConnectFailed");
    return param_1;
  case 5:
    std::operator<<(param_1,"PRInvalidParam");
    return param_1;
  case 6:
    std::operator<<(param_1,"PRSocketFailed");
    return param_1;
  case 7:
    std::operator<<(param_1,"PRAllocFailed");
    return param_1;
  case 8:
    std::operator<<(param_1,"PRNoPacket");
    return param_1;
  case 9:
    std::operator<<(param_1,"PRFailed");
    return param_1;
  case 10:
    std::operator<<(param_1,"PRTimeOut");
    return param_1;
  case 0xb:
    std::operator<<(param_1,"PRIgnored");
    return param_1;
  case 0xc:
    std::operator<<(param_1,"PRSystem");
    return param_1;
  case 0xd:
    std::operator<<(param_1,"PRDisconnect");
    return param_1;
  case 0xe:
    std::operator<<(param_1,"PRRecvBufferOverflow");
    return param_1;
  case 0xf:
    std::operator<<(param_1,"PRSendBufferOverflow");
    return param_1;
  case 0x10:
    std::operator<<(param_1,"PRPacketTooBig");
    return param_1;
  case 0x11:
    std::operator<<(param_1,"PRInvalidPassword");
    return param_1;
  case 0x12:
    std::operator<<(param_1,"PRConnecting");
    return param_1;
  case 0x1e:
    std::operator<<(param_1,"PRInvalidReservedPassword");
    return param_1;
  }
}


