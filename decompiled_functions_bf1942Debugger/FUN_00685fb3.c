/*
 * Program: BF1942_r.exe
 * Function: FUN_00685fb3
 * Entry: 00685fb3
 * Naming: address-based
 */


void FUN_00685fb3(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar1;
  
  if (in_EDX < 0xb) {
    if (in_EDX == 10) {
      pcVar1 = "PRTimeOut";
      goto LAB_0068608e;
    }
    switch(in_EDX) {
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
      goto switchD_00685fc6_caseD_3;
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
    }
  }
  else {
    if (in_EDX < 0x10) {
      if (in_EDX == 0xf) {
        pcVar1 = "PRSendBufferOverflow";
        goto LAB_0068608e;
      }
      if (in_EDX == 0xb) {
        pcVar1 = "PRIgnored";
        goto LAB_0068608e;
      }
      if (in_EDX == 0xc) {
        pcVar1 = "PRSystem";
        goto LAB_0068608e;
      }
      if (in_EDX == 0xd) {
        pcVar1 = "PRDisconnect";
        goto LAB_0068608e;
      }
      if (in_EDX == 0xe) {
        pcVar1 = "PRRecvBufferOverflow";
        goto LAB_0068608e;
      }
    }
    else {
      if (in_EDX == 0x10) {
        pcVar1 = "PRPacketTooBig";
        goto LAB_0068608e;
      }
      if (in_EDX == 0x11) {
        pcVar1 = "PRInvalidPassword";
        goto LAB_0068608e;
      }
      if (in_EDX == 0x12) {
        pcVar1 = "PRConnecting";
        goto LAB_0068608e;
      }
      if (in_EDX == 0x1e) {
        pcVar1 = "PRInvalidReservedPassword";
        goto LAB_0068608e;
      }
    }
switchD_00685fc6_caseD_3:
    pcVar1 = "Unknown";
  }
LAB_0068608e:
  std::operator<<(in_ECX,pcVar1);
  return;
}


