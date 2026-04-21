// Original: ~Server
// Cleaned: Server
// Address: 0x0841B800


/* dice::ref2::io::Server::~Server() */

void __thiscall dice::ref2::io::Server::~Server(Server *this)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int in_stack_fffffe58;
  int *local_5c [4];
  int *local_4c;
  int *local_3c [4];
  int *local_2c;
  
  local_2c = (int *)**(int **)(this + 0x1c);
  local_3c[0] = *(int **)(this + 0x1c);
  if (local_2c != local_3c[0]) {
    do {
      ServerConnection::close((ServerConnection *)local_2c[2],in_stack_fffffe58);
      ServerConnection::run((ServerConnection *)local_2c[2]);
      local_2c = (int *)*local_2c;
      local_3c[0] = *(int **)(this + 0x1c);
    } while (local_2c != local_3c[0]);
  }
  uVar4 = 0;
  local_3c[0] = (int *)std::
                       __simple_alloc<std::_List_node<dice::ref2::io::ServerConnection*>,std::__default_alloc_template<true,0>>
                       ::allocate(1);
  *local_3c[0] = (int)local_3c[0];
  local_3c[0][1] = (int)local_3c[0];
  local_5c[0] = (int *)*local_3c[0];
  local_4c = local_5c[0];
  std::list<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>::
  _M_insert_dispatch<std::_List_iterator<dice::ref2::io::ServerConnection*,dice::ref2::io::ServerConnection*const&,dice::ref2::io::ServerConnection*const*>>
            (local_3c,local_5c,**(undefined4 **)(this + 0x1c),*(undefined4 **)(this + 0x1c),
             uVar4 & 0xffffff00);
  local_5c[0] = (int *)*local_3c[0];
  local_4c = local_3c[0];
  if (local_5c[0] != local_3c[0]) {
    do {
      piVar5 = local_4c;
      if (*(char *)(local_5c[0][2] + 4) != '\0') {
        std::
        list<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>::
        remove((list<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>
                *)(this + 0x1c),(char *)(local_5c[0] + 2));
        pvVar3 = (void *)local_5c[0][2];
        piVar5 = local_3c[0];
        if (pvVar3 != (void *)0x0) {
          iVar2 = *(int *)((int)pvVar3 + 0x1058);
          LOCK();
          piVar5 = (int *)(iVar2 + -4);
          iVar1 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
          }
          std::string::~string((string *)((int)pvVar3 + 0x1054));
          std::string::~string((string *)((int)pvVar3 + 0x1050));
          std::string::~string((string *)((int)pvVar3 + 0x104c));
          uVar4 = *(int *)((int)pvVar3 + 0x1048) - (int)*(void **)((int)pvVar3 + 0x1040);
          if (uVar4 != 0) {
            std::__default_alloc_template<true,0>::deallocate
                      (*(void **)((int)pvVar3 + 0x1040),uVar4);
          }
          std::_List_base<std::string,std::allocator<std::string>>::clear
                    ((_List_base<std::string,std::allocator<std::string>> *)((int)pvVar3 + 0x1030));
          std::__default_alloc_template<true,0>::deallocate(*(void **)((int)pvVar3 + 0x1030),0xc);
          std::_List_base<std::string,std::allocator<std::string>>::~_List_base
                    ((_List_base<std::string,std::allocator<std::string>> *)((int)pvVar3 + 0x102c));
          std::string::~string((string *)((int)pvVar3 + 0x1028));
          operator_delete(pvVar3);
          piVar5 = local_3c[0];
        }
      }
      local_5c[0] = (int *)*local_5c[0];
      local_4c = piVar5;
    } while (local_5c[0] != piVar5);
  }
  if (*(int *)(this + 0xc) != -1) {
    shutdown(*(int *)(this + 0xc),2);
    ::close(*(int *)(this + 0xc));
  }
  std::
  _List_base<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>::
  clear((_List_base<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>
         *)local_3c);
  std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
  iVar2 = *(int *)(this + 0x24);
  LOCK();
  piVar5 = (int *)(iVar2 + -4);
  iVar1 = *piVar5;
  *piVar5 = *piVar5 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x20);
  LOCK();
  piVar5 = (int *)(iVar2 + -4);
  iVar1 = *piVar5;
  *piVar5 = *piVar5 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  std::
  _List_base<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>::
  clear((_List_base<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>
         *)(this + 0x1c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x1c),0xc);
  if (*(int *)(this + 0x14) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::ServerService*>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::ServerService*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::ServerService*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x10) + 4));
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::ServerService*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x10),1);
  iVar2 = *(int *)this;
  LOCK();
  piVar5 = (int *)(iVar2 + -4);
  iVar1 = *piVar5;
  *piVar5 = *piVar5 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  return;
}

