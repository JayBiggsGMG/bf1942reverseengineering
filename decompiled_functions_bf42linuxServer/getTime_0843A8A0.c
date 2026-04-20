// Original: getTime
// Cleaned: getTime
// Address: 0x0843A8A0


/* dice::ref2::io::NetServer::getTime() const */

int __thiscall dice::ref2::io::NetServer::getTime(NetServer *this)

{
  timeval local_14;
  
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  return (local_14.tv_usec - *(int *)(this + 0x9c)) / 1000 +
         (local_14.tv_sec - *(int *)(this + 0x98)) * 1000 + *(int *)(this + 0xa8);
}

