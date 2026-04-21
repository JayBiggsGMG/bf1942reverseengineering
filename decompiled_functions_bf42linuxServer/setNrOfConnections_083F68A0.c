// Original: setNrOfConnections
// Cleaned: setNrOfConnections
// Address: 0x083F68A0


/* dice::ref2::io::ConsoleInfoServer::setNrOfConnections(int) */

void __regparm1 dice::ref2::io::ConsoleInfoServer::setNrOfConnections(int param_1)

{
  int in_stack_00000004;
  int in_stack_00000008;
  
  if (*(int *)(in_stack_00000004 + 4) < in_stack_00000008) {
    (**(code **)(**(int **)(in_stack_00000004 + 0x10) + 0x60))
              (*(undefined4 *)(in_stack_00000004 + 0x10),0,param_1,param_1);
    (**(code **)(**(int **)(in_stack_00000004 + 0x10) + 0x60))
              (*(undefined4 *)(in_stack_00000004 + 0x10),0x100);
  }
  *(int *)(in_stack_00000004 + 4) = in_stack_00000008;
  return;
}

