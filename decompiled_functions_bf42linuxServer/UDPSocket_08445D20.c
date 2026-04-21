// Original: ~UDPSocket
// Cleaned: UDPSocket
// Address: 0x08445D20


/* dice::network::UDPSocket::~UDPSocket() */

void __thiscall dice::network::UDPSocket::~UDPSocket(UDPSocket *this)

{
  int in_stack_ffffffe8;
  
  *(undefined ***)this = &PTR_close_086f9f88;
  close(this,in_stack_ffffffe8);
  operator_delete(this);
  return;
}

