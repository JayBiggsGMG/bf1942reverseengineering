// Original: NetServer
// Cleaned: NetServer
// Address: 0x08439750


/* dice::ref2::io::NetServer::NetServer() */

void __thiscall dice::ref2::io::NetServer::NetServer(NetServer *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  allocator local_2c [28];
  
  *(undefined ***)this = &PTR_addRef_086f9cc8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 8) = puVar1;
  *(undefined4 *)(this + 0xc) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
  *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  std::_Deque_base<int,std::allocator<int>>::_Deque_base
            ((_Deque_base<int,std::allocator<int>> *)(this + 0x24),local_2c,0);
  *(undefined4 *)(this + 0x4c) = 0x40;
  *(undefined4 *)(this + 0x68) = 0x38e7;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  this[0x74] = (NetServer)0x0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (NetServer)0x0;
  this[0x7d] = (NetServer)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x80) = &DAT_0871273c;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 30000;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x8c) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x90) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x94) = &DAT_0871273c;
  *(undefined4 *)(this + 0xa8) = 0;
  gettimeofday((timeval *)(this + 0x98),(__timezone_ptr_t)0x0);
  this[0xac] = (NetServer)0x1;
  *(undefined4 *)(this + 0xb0) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xb0) = puVar1;
  *(undefined4 *)(this + 0xb4) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0xb0) + 4) = 0;
  *(int *)(*(int *)(this + 0xb0) + 8) = *(int *)(this + 0xb0);
  *(int *)(*(int *)(this + 0xb0) + 0xc) = *(int *)(this + 0xb0);
  *(undefined4 *)(this + 0xbc) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xbc) = puVar1;
  *(undefined4 *)(this + 0xc0) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0xbc) + 4) = 0;
  *(int *)(*(int *)(this + 0xbc) + 8) = *(int *)(this + 0xbc);
  *(int *)(*(int *)(this + 0xbc) + 0xc) = *(int *)(this + 0xbc);
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0xe4) = &DAT_0871273c;
  Mutex::Mutex((Mutex *)(this + 0xe8));
  Mutex::Mutex((Mutex *)(this + 0xec));
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x100) = &DAT_0871273c;
  *(undefined4 *)(this + 0x104) = 0;
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::ref2::io::NetServer::PBPacket>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x108) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x108) + 4) = *(int *)(this + 0x108);
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 0xbc);
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 200) = *(undefined4 *)(this + 0xb0);
  return;
}

