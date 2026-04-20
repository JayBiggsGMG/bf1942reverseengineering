/*
 * Program: Battlefield 1942
 * Function: _SocketShutDown
 * Entry: 0026e70c
 * Naming: semantic
 */


void _SocketShutDown(void)

{
  _WSACleanup();
  return;
}


