/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleInfoServer::setNrOfConnections
 * Entry: 0029d5a8
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleInfoServer::setNrOfConnections(int) */

void __thiscall
dice::ref2::io::ConsoleInfoServer::setNrOfConnections(ConsoleInfoServer *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    (**(code **)(**(int **)(this + 0x18) + 0x60))(*(int **)(this + 0x18),0);
    (**(code **)(**(int **)(this + 0x18) + 0x60))(*(int **)(this + 0x18),0x100);
  }
  *(int *)(this + 4) = param_1;
  return;
}


