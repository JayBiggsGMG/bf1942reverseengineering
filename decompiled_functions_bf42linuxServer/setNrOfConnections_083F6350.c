// Original: setNrOfConnections
// Cleaned: setNrOfConnections
// Address: 0x083F6350


/* dice::ref2::io::ConsoleMessageServer::setNrOfConnections(int) */

void __thiscall
dice::ref2::io::ConsoleMessageServer::setNrOfConnections(ConsoleMessageServer *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    (**(code **)(**(int **)(this + 0xc) + 0x60))(*(undefined4 *)(this + 0xc),0);
    (**(code **)(**(int **)(this + 0xc) + 0x60))(*(undefined4 *)(this + 0xc),0x100);
  }
  *(int *)(this + 4) = param_1;
  return;
}

