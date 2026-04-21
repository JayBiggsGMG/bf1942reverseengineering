/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleRunServer::setNrOfConnections
 * Entry: 0029d2f8
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleRunServer::setNrOfConnections(int) */

void __thiscall
dice::ref2::io::ConsoleRunServer::setNrOfConnections(ConsoleRunServer *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    (**(code **)(**(int **)(this + 0x14) + 0x60))(*(int **)(this + 0x14),0);
    (**(code **)(**(int **)(this + 0x14) + 0x60))(*(int **)(this + 0x14),0x100);
  }
  *(int *)(this + 4) = param_1;
  return;
}


