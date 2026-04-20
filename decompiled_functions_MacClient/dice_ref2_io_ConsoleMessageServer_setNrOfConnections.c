/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleMessageServer::setNrOfConnections
 * Entry: 0029d06c
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleMessageServer::setNrOfConnections(int) */

void __thiscall
dice::ref2::io::ConsoleMessageServer::setNrOfConnections(ConsoleMessageServer *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    (**(code **)(**(int **)(this + 0x14) + 0x60))(*(int **)(this + 0x14),0);
    (**(code **)(**(int **)(this + 0x14) + 0x60))(*(int **)(this + 0x14),0x100);
  }
  *(int *)(this + 4) = param_1;
  return;
}


