// Original: send
// Cleaned: send
// Address: 0x0843B670


/* dice::ref2::io::NetServer::send(int) */

ssize_t dice::ref2::io::NetServer::send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  SWConnection *this;
  void **__buf_00;
  size_t in_stack_ffffffc0;
  int in_stack_ffffffc4;
  void *local_30;
  Mutex *local_2c;
  int local_10;
  
  local_30 = __buf;
  __buf_00 = &local_30;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_10);
  if (local_10 == *(int *)(__fd + 8)) {
    this = (SWConnection *)0x0;
  }
  else {
    this = *(SWConnection **)(local_10 + 0x14);
  }
  sVar1 = 9;
  if (this != (SWConnection *)0x0) {
    local_2c = (Mutex *)(__fd + 0xe8);
    Mutex::lock(local_2c);
    SWConnection::send(this,*(int *)(__fd + 0x6c),__buf_00,in_stack_ffffffc0,in_stack_ffffffc4);
    Mutex::unlock(local_2c);
    sVar1 = 0;
  }
  return sVar1;
}

