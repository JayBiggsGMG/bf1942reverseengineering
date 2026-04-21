/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setPacketDropRatio
 * Entry: 003e65b8
 * Naming: semantic
 */


/* dice::bf::GameServer::setPacketDropRatio(float) */

void dice::bf::GameServer::setPacketDropRatio(float param_1)

{
  int in_r3;
  
  if (*(int **)(in_r3 + 0x1a4) != (int *)0x0) {
    (**(code **)(**(int **)(in_r3 + 0x1a4) + 0x7c))((double)param_1);
  }
  return;
}


