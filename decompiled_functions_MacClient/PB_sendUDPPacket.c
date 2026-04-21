/*
 * Program: Battlefield 1942
 * Function: _PB_sendUDPPacket
 * Entry: 005ea738
 * Naming: semantic
 */


void _PB_sendUDPPacket(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (dice::bf::game != (int *)0x0) {
    (**(code **)(*dice::bf::game + 0x128))(dice::bf::game,param_1,param_2,param_3,param_4);
  }
  return;
}


