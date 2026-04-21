/*
 * Program: Battlefield 1942
 * Function: _PostQuitMessage
 * Entry: 0002a768
 * Naming: semantic
 */


void _PostQuitMessage(void)

{
  _PostMessageA(0,0x12,0,0);
  return;
}


