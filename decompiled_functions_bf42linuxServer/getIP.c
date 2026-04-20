// Original: getIP
// Cleaned: getIP
// Address: 0x08141AD0


/* dice::bf::GameServer::getIP() */

string * dice::bf::GameServer::getIP(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  allocator local_1c [20];
  
  if (*(int **)(in_stack_00000008 + 0x18c) == (int *)0x0) {
    std::string::string(in_stack_00000004,"",local_1c);
  }
  else {
    (**(code **)(**(int **)(in_stack_00000008 + 0x18c) + 0x98))();
  }
  return in_stack_00000004;
}

