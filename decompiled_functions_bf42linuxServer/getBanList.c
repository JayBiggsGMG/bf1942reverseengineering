// Original: getBanList
// Cleaned: getBanList
// Address: 0x08151200


/* dice::bf::GameServer::getBanList(std::list<std::string, std::allocator<std::string > >&) */

undefined1 __regparm3 dice::bf::GameServer::getBanList(list *param_1)

{
  undefined1 uVar1;
  int in_stack_00000004;
  
  if (*(int **)(in_stack_00000004 + 0x18c) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0x18c) + 0x60))
                      (*(undefined4 *)(in_stack_00000004 + 0x18c));
  }
  return uVar1;
}

