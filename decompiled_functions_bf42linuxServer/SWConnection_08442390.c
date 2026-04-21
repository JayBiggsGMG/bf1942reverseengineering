// Original: ~SWConnection
// Cleaned: SWConnection
// Address: 0x08442390


/* dice::ref2::io::SWConnection::~SWConnection() */

void __thiscall dice::ref2::io::SWConnection::~SWConnection(SWConnection *this)

{
  PacketQueue *this_00;
  PacketBuffer *this_01;
  
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  this_00 = *(PacketQueue **)(this + 0x3c);
  if (this_00 != (PacketQueue *)0x0) {
    PacketQueue::~PacketQueue(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x3c) = 0;
  }
  this_01 = *(PacketBuffer **)(this + 0x40);
  if (this_01 != (PacketBuffer *)0x0) {
    PacketBuffer::~PacketBuffer(this_01);
    operator_delete(this_01);
    *(undefined4 *)(this + 0x40) = 0;
  }
  if (*(void **)(this + 0x58) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x58));
    *(undefined4 *)(this + 0x58) = 0;
  }
  std::_Deque_base<bool,std::allocator<bool>>::~_Deque_base
            ((_Deque_base<bool,std::allocator<bool>> *)(this + 0xf0));
  return;
}

