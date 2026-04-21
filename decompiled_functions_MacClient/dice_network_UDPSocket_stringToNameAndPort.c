/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::stringToNameAndPort
 * Entry: 002742b0
 * Naming: semantic
 */


/* dice::network::UDPSocket::stringToNameAndPort(std::string const&, std::string*, unsigned short*)
    */

undefined8 __thiscall
dice::network::UDPSocket::stringToNameAndPort
          (UDPSocket *this,string *param_1,string *param_2,ushort *param_3)

{
  ulonglong uVar1;
  string *psVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  string local_30;
  char acStack_2f [7];
  char *local_28;
  string asStack_24 [36];
  
  *param_3 = 0;
  uVar1 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
  if (uVar1 == 0) {
    uVar5 = (ulonglong)*(uint *)(param_1 + 4);
  }
  else {
    uVar5 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  lVar4 = uVar5 - 1;
  if (-1 < lVar4) {
    do {
      if (uVar1 == 0) {
        psVar2 = *(string **)(param_1 + 8);
      }
      else {
        psVar2 = param_1 + 1;
      }
      if (psVar2[(int)lVar4] == (string)0x3a) {
        std::string::substr((ulong)&local_30,(ulong)param_1);
        if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
          local_28 = acStack_2f;
        }
        iVar3 = _atoi(local_28);
        *param_3 = (ushort)iVar3;
        std::string::~string(&local_30);
        break;
      }
      lVar4 = lVar4 + -1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  std::string::substr((ulong)asStack_24,(ulong)param_1);
  std::string::assign(param_2,asStack_24);
  std::string::~string(asStack_24);
  return 1;
}


