// Original: setReservedPassword
// Cleaned: setReservedPassword
// Address: 0x081512D0


/* dice::bf::GameServer::setReservedPassword(std::string const&, int) */

undefined1 __regparm3 dice::bf::GameServer::setReservedPassword(string *param_1,int param_2)

{
  undefined1 uVar1;
  int in_stack_00000004;
  
  if (*(int **)(in_stack_00000004 + 0x18c) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0x18c) + 0x44))
                      (*(undefined4 *)(in_stack_00000004 + 0x18c));
  }
  return uVar1;
}

