// Original: shutDown
// Cleaned: shutDown
// Address: 0x0843A6C0


/* dice::ref2::io::NetServer::shutDown() */

void __thiscall dice::ref2::io::NetServer::shutDown(NetServer *this)

{
  int iVar1;
  int *piVar2;
  int local_16c [4];
  int local_15c [4];
  allocator local_14c [316];
  
  Mutex::lock((Mutex *)(this + 0xe8));
  local_16c[0] = *(int *)(*(int *)(this + 8) + 8);
  local_15c[0] = *(int *)(this + 8);
  if (local_16c[0] != local_15c[0]) {
    do {
      iVar1 = *(int *)(*(int *)(local_16c[0] + 0x14) + 0xb4);
      if ((iVar1 == 2) || (iVar1 == 1)) {
        std::string::string((string *)local_15c,"",local_14c);
        _closeConnection(this,*(int *)(local_16c[0] + 0x10),0xd,(string *)local_15c);
        LOCK();
        piVar2 = (int *)(local_15c[0] + -4);
        iVar1 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_16c);
      local_15c[0] = *(int *)(this + 8);
    } while (local_16c[0] != local_15c[0]);
  }
  Mutex::unlock((Mutex *)(this + 0xe8));
  if (this[0xac] != (NetServer)0x0) {
    endReceiveThread(this);
  }
  if (*(void **)(this + 100) != (void *)0x0) {
    operator_delete__(*(void **)(this + 100));
    *(undefined4 *)(this + 100) = 0;
  }
  if (*(void **)(this + 0x78) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x78));
    *(undefined4 *)(this + 0x78) = 0;
  }
  piVar2 = *(int **)(this + 0x70);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x44))(piVar2);
    *(undefined4 *)(this + 0x70) = 0;
  }
  return;
}

