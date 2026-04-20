// Original: setPassword
// Cleaned: setPassword
// Address: 0x08151240


/* dice::bf::GameServer::setPassword(std::string const&) */

undefined1 __regparm3 dice::bf::GameServer::setPassword(string *param_1)

{
  undefined1 uVar1;
  int in_stack_00000004;
  
  if (*(int **)(in_stack_00000004 + 0x18c) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0x18c) + 0x3c))
                      (*(undefined4 *)(in_stack_00000004 + 0x18c));
  }
  return uVar1;
}

