/*
 * Program: Battlefield 1942
 * Function: dice::network::SocketManager::init
 * Entry: 00273758
 * Naming: semantic
 */


/* dice::network::SocketManager::init() */

undefined8 dice::network::SocketManager::init(void)

{
  int iVar2;
  undefined8 uVar1;
  ushort local_190 [200];
  
  iVar2 = _WSAStartup(0x101,local_190);
  if (iVar2 == 0) {
    if ((((ulonglong)local_190[0] & 0xff) == 1) && (((ulonglong)local_190[0] << 0x20) >> 0x28 == 1))
    {
      uVar1 = 1;
    }
    else {
      _WSACleanup();
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


