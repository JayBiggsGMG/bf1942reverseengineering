/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::showError
 * Entry: 00273c5c
 * Naming: semantic
 */


/* dice::network::UDPSocket::showError() */

void dice::network::UDPSocket::showError(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = _WSAGetLastError();
  if (iVar1 != 0x2733) {
    switch(iVar1 + -0x2714) {
    case 0:
      pcVar2 = "WSAEINTR";
      break;
    default:
      pcVar2 = "Unknown";
      break;
    case 9:
      pcVar2 = "WSAEACCES. Permission denied.";
      break;
    case 10:
      pcVar2 = "WSAEFAULT";
      break;
    case 0x12:
      pcVar2 = "WSAEINVAL";
      break;
    case 0x1f:
      pcVar2 = "WSAEWOULDBLOCK";
      break;
    case 0x20:
      pcVar2 = "WSAEINPROGRESS";
      break;
    case 0x21:
      pcVar2 = "WSAEALREADY. operation already in progress";
      break;
    case 0x22:
      pcVar2 = "WSAENOTSOCK";
      break;
    case 0x23:
      pcVar2 = "WSAEDESTADDREQ";
      break;
    case 0x24:
      pcVar2 = "WSAEMSGSIZE";
      break;
    case 0x29:
      pcVar2 = "WSAEOPNOTSUPP";
      break;
    case 0x2b:
      pcVar2 = "WSAEAFNOSUPPORT. Address family not supported by protocol.";
      break;
    case 0x2c:
      pcVar2 = "WSAEADDRINUSE. Only one usage permitted.";
      break;
    case 0x2d:
      pcVar2 = "WSAEADDRNOTAVAIL. Request address is not valid in this context.";
      break;
    case 0x2e:
      pcVar2 = "WSA Net down. Dead network";
      break;
    case 0x2f:
      pcVar2 = "WSAENETUNREACH";
      break;
    case 0x30:
      pcVar2 = "WSAENETRESET";
      break;
    case 0x31:
      pcVar2 = "WSAECONNABORTED";
      break;
    case 0x32:
      return;
    case 0x33:
      pcVar2 = "WSAENOBUFS";
      break;
    case 0x35:
      pcVar2 = "WSAENOTCONN";
      break;
    case 0x36:
      pcVar2 = "WSAESHUTDOWN";
      break;
    case 0x38:
      pcVar2 = "WSAETIMEDOUT";
      break;
    case 0x39:
      pcVar2 = "WSAECONNREFUSED. No connection could be made";
      break;
    case 0x3d:
      pcVar2 = "WSAEHOSTUNREACH";
      break;
    case 0x59:
      pcVar2 = "WSA not initialized";
    }
    _OutputDebugStringA(pcVar2);
    _OutputDebugStringA("\n");
  }
  return;
}


