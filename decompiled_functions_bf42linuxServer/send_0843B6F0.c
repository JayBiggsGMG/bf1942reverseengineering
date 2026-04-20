// Original: send
// Cleaned: send
// Address: 0x0843B6F0


/* dice::ref2::io::NetServer::send() */

ssize_t __thiscall
dice::ref2::io::NetServer::send(NetServer *this,int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  void *__buf_00;
  void *local_2c [4];
  Mutex *local_1c;
  
  if (this[0x7c] == (NetServer)0x0) {
    sVar1 = 9;
  }
  else {
    local_1c = (Mutex *)(this + 0xe8);
    Mutex::lock(local_1c);
    local_2c[0] = *(void **)(*(int *)(this + 8) + 8);
    __buf_00 = *(void **)(this + 8);
    if (local_2c[0] != __buf_00) {
      do {
        SWConnection::send(*(SWConnection **)((int)local_2c[0] + 0x14),*(int *)(this + 0x6c),
                           __buf_00,(size_t)__buf_00,(int)__buf_00);
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
        __buf_00 = *(void **)(this + 8);
      } while (local_2c[0] != __buf_00);
    }
    Mutex::unlock(local_1c);
    sVar1 = 0;
  }
  return sVar1;
}

