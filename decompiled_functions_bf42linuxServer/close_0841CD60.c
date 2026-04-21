// Original: close
// Cleaned: close
// Address: 0x0841CD60


/* dice::ref2::io::ServerConnection::close() */

int __thiscall dice::ref2::io::ServerConnection::close(ServerConnection *this,int __fd)

{
  ::close(*(int *)(this + 0xc));
  this[4] = (ServerConnection)0x1;
  return 0;
}

