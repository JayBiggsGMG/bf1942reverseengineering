// Original: listBannedKeys
// Cleaned: listBannedKeys
// Address: 0x081505D0


/* dice::bf::GameServer::listBannedKeys() */

string * dice::bf::GameServer::listBannedKeys(void)

{
  char cVar1;
  int iVar2;
  string *in_stack_00000004;
  int in_stack_00000008;
  int *local_3c;
  int *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)in_stack_00000004 = &DAT_0871273c;
  if (*(int *)(in_stack_00000008 + 0x18c) != 0) {
    local_2c[0] = (int *)std::
                         __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                         ::allocate(1);
    *local_2c[0] = (int)local_2c[0];
    local_2c[0][1] = (int)local_2c[0];
    cVar1 = (**(code **)(**(int **)(in_stack_00000008 + 0x18c) + 0x60))
                      (*(undefined4 *)(in_stack_00000008 + 0x18c),
                       (_List_base<std::string,std::allocator<std::string>> *)local_2c,1);
    if ((cVar1 != '\0') && (local_3c = (int *)*local_2c[0], local_3c != local_2c[0])) {
      do {
        strlen("Key: ");
        iVar2 = std::string::find((char *)(local_3c + 2),0x8674b51,0);
        if (iVar2 == 0) {
          std::string::append(in_stack_00000004);
          strlen("\n");
          std::string::append((char *)in_stack_00000004,0x866489b);
        }
        local_3c = (int *)*local_3c;
      } while (local_3c != local_2c[0]);
    }
    std::_List_base<std::string,std::allocator<std::string>>::clear
              ((_List_base<std::string,std::allocator<std::string>> *)local_2c);
    std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  }
  return in_stack_00000004;
}

