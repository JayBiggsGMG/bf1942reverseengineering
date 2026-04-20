/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::setPacketDropRatio
 * Entry: 0040836c
 * Naming: semantic
 */


/* dice::bf::GameClient::setPacketDropRatio(float) */

void dice::bf::GameClient::setPacketDropRatio(float param_1)

{
  int in_r3;
  
  if (*(int **)(in_r3 + 0x148) != (int *)0x0) {
    (**(code **)(**(int **)(in_r3 + 0x148) + 0x54))((double)param_1);
  }
  return;
}


