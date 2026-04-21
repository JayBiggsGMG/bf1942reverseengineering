// Function: FUN_00669ab0
// Address: 00669ab0


void FUN_00669ab0(void)

{
  int iVar1;
  
  iVar1 = WSAGetLastError();
  if (iVar1 != 0x2733) {
    switch(iVar1) {
    case 0x2714:
      OutputDebugStringA("WSAEINTR");
      OutputDebugStringA("\n");
      return;
    default:
      OutputDebugStringA("Unknown");
      OutputDebugStringA("\n");
      break;
    case 0x271d:
      OutputDebugStringA("WSAEACCES. Permission denied.");
      OutputDebugStringA("\n");
      return;
    case 0x271e:
      OutputDebugStringA("WSAEFAULT");
      OutputDebugStringA("\n");
      return;
    case 0x2726:
      OutputDebugStringA("WSAEINVAL");
      OutputDebugStringA("\n");
      return;
    case 0x2733:
      OutputDebugStringA("WSAEWOULDBLOCK");
      OutputDebugStringA("\n");
      return;
    case 0x2734:
      OutputDebugStringA("WSAEINPROGRESS");
      OutputDebugStringA("\n");
      return;
    case 0x2735:
      OutputDebugStringA("WSAEALREADY. operation already in progress");
      OutputDebugStringA("\n");
      return;
    case 0x2736:
      OutputDebugStringA("WSAENOTSOCK");
      OutputDebugStringA("\n");
      return;
    case 0x2737:
      OutputDebugStringA("WSAEDESTADDREQ");
      OutputDebugStringA("\n");
      return;
    case 0x2738:
      OutputDebugStringA("WSAEMSGSIZE");
      OutputDebugStringA("\n");
      return;
    case 0x273d:
      OutputDebugStringA("WSAEOPNOTSUPP");
      OutputDebugStringA("\n");
      return;
    case 0x273f:
      OutputDebugStringA("WSAEAFNOSUPPORT. Address family not supported by protocol.");
      OutputDebugStringA("\n");
      return;
    case 0x2740:
      OutputDebugStringA("WSAEADDRINUSE. Only one usage permitted.");
      OutputDebugStringA("\n");
      return;
    case 0x2741:
      OutputDebugStringA("WSAEADDRNOTAVAIL. Request address is not valid in this context.");
      OutputDebugStringA("\n");
      return;
    case 0x2742:
      OutputDebugStringA("WSA Net down. Dead network");
      OutputDebugStringA("\n");
      return;
    case 0x2743:
      OutputDebugStringA("WSAENETUNREACH");
      OutputDebugStringA("\n");
      return;
    case 0x2744:
      OutputDebugStringA("WSAENETRESET");
      OutputDebugStringA("\n");
      return;
    case 0x2745:
      OutputDebugStringA("WSAECONNABORTED");
      OutputDebugStringA("\n");
      return;
    case 0x2746:
      break;
    case 0x2747:
      OutputDebugStringA("WSAENOBUFS");
      OutputDebugStringA("\n");
      return;
    case 0x2749:
      OutputDebugStringA("WSAENOTCONN");
      OutputDebugStringA("\n");
      return;
    case 0x274a:
      OutputDebugStringA("WSAESHUTDOWN");
      OutputDebugStringA("\n");
      return;
    case 0x274c:
      OutputDebugStringA("WSAETIMEDOUT");
      OutputDebugStringA("\n");
      return;
    case 0x274d:
      OutputDebugStringA("WSAECONNREFUSED. No connection could be made");
      OutputDebugStringA("\n");
      return;
    case 0x2751:
      OutputDebugStringA("WSAEHOSTUNREACH");
      OutputDebugStringA("\n");
      return;
    case 0x276d:
      OutputDebugStringA("WSA not initialized");
      OutputDebugStringA("\n");
      return;
    }
  }
  return;
}


