/*
 * Program: Battlefield 1942
 * Function: _WSAStartup
 * Entry: 00028400
 * Naming: semantic
 */


undefined8 _WSAStartup(undefined2 param_1,longlong param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)param_2;
  *puVar1 = param_1;
  puVar1[1] = param_1;
  if (param_2 != -4) {
    _strcpy((char *)(puVar1 + 2),"MacOS X Sockets");
  }
  if (param_2 != -0x105) {
    *(undefined1 *)((int)puVar1 + 0x105) = 0;
  }
  puVar1[0xc3] = 0xff;
  puVar1[0xc4] = 0xff;
  return 0;
}


