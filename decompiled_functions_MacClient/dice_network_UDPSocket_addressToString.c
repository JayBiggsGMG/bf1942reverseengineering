/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::addressToString
 * Entry: 0027484c
 * Naming: semantic
 */


/* dice::network::UDPSocket::addressToString(dice::network::ISocket::Address const&, std::string*)
    */

undefined8 __thiscall
dice::network::UDPSocket::addressToString(UDPSocket *this,Address *param_1,string *param_2)

{
  undefined1 auStack_40 [2];
  ushort local_3e;
  uint local_3c;
  char acStack_30 [48];
  
  _memcpy(auStack_40,param_1,0x10);
  _sprintf(acStack_30,"%d.%d.%d.%d:%d",local_3c >> 0x18,(ulonglong)(local_3c >> 0x10) & 0xff,
           (ulonglong)(local_3c >> 8) & 0xff,(ulonglong)local_3c & 0xff,(ulonglong)local_3e);
  std::string::assign(param_2,acStack_30);
  return 1;
}


