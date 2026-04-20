/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setMaxNrOfPlayers
 * Entry: 003fa678
 * Naming: semantic
 */


/* dice::bf::GameServer::setMaxNrOfPlayers(int) */

void __thiscall dice::bf::GameServer::setMaxNrOfPlayers(GameServer *this,int param_1)

{
  int iVar1;
  
  iVar1 = (int)((float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) - 4503601774854144.0) *
               *(float *)(this + 0x2f4));
  *(int *)(this + 0x1c) = iVar1;
  if (0x40 < iVar1) {
    *(undefined4 *)(this + 0x1c) = 0x40;
  }
  (**(code **)(**(int **)(this + 0x1a4) + 0x4c))
            (*(int **)(this + 0x1a4),*(undefined4 *)(this + 0x1c));
  return;
}


