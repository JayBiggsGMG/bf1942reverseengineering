/*
 * Program: BF1942_r.exe
 * Function: FUN_00732763
 * Entry: 00732763
 * Naming: address-based
 */


void FUN_00732763(void)

{
  int iVar1;
  char *lpOutputString;
  
  iVar1 = WSAGetLastError();
  if (iVar1 != 0x2733) {
    switch(iVar1) {
    case 0x2714:
      lpOutputString = "WSAEINTR";
      break;
    default:
      lpOutputString = "Unknown";
      break;
    case 0x271d:
      lpOutputString = "WSAEACCES. Permission denied.";
      break;
    case 0x271e:
      lpOutputString = "WSAEFAULT";
      break;
    case 0x2726:
      lpOutputString = "WSAEINVAL";
      break;
    case 0x2733:
      lpOutputString = "WSAEWOULDBLOCK";
      break;
    case 0x2734:
      lpOutputString = "WSAEINPROGRESS";
      break;
    case 0x2735:
      lpOutputString = "WSAEALREADY. operation already in progress";
      break;
    case 0x2736:
      lpOutputString = "WSAENOTSOCK";
      break;
    case 0x2737:
      lpOutputString = "WSAEDESTADDREQ";
      break;
    case 0x2738:
      lpOutputString = "WSAEMSGSIZE";
      break;
    case 0x273d:
      lpOutputString = "WSAEOPNOTSUPP";
      break;
    case 0x273f:
      lpOutputString = "WSAEAFNOSUPPORT. Address family not supported by protocol.";
      break;
    case 0x2740:
      lpOutputString = "WSAEADDRINUSE. Only one usage permitted.";
      break;
    case 0x2741:
      lpOutputString = "WSAEADDRNOTAVAIL. Request address is not valid in this context.";
      break;
    case 0x2742:
      lpOutputString = "WSA Net down. Dead network";
      break;
    case 0x2743:
      lpOutputString = "WSAENETUNREACH";
      break;
    case 0x2744:
      lpOutputString = "WSAENETRESET";
      break;
    case 0x2745:
      lpOutputString = "WSAECONNABORTED";
      break;
    case 0x2746:
      goto switchD_00732789_caseD_2746;
    case 0x2747:
      lpOutputString = "WSAENOBUFS";
      break;
    case 0x2749:
      lpOutputString = "WSAENOTCONN";
      break;
    case 0x274a:
      lpOutputString = "WSAESHUTDOWN";
      break;
    case 0x274c:
      lpOutputString = "WSAETIMEDOUT";
      break;
    case 0x274d:
      lpOutputString = "WSAECONNREFUSED. No connection could be made";
      break;
    case 0x2751:
      lpOutputString = "WSAEHOSTUNREACH";
      break;
    case 0x276d:
      lpOutputString = "WSA not initialized";
    }
    OutputDebugStringA(lpOutputString);
    OutputDebugStringA("\n");
  }
switchD_00732789_caseD_2746:
  return;
}


