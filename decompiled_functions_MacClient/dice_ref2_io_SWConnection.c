/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::SWConnection
 * Entry: 0027cbe4
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::SWConnection() */

void __thiscall dice::ref2::io::SWConnection::SWConnection(SWConnection *this)

{
  PacketQueue *this_00;
  PacketBuffer *this_01;
  void *pvVar1;
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [16];
  Debug aDStack_1d8 [32];
  undefined1 auStack_1b8 [120];
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  *(undefined4 *)this = 10;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x30] = (SWConnection)0x1;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (SWConnection)0x0;
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  _memset(this + 0xbc,0,0x11);
  this[0xcc] = (SWConnection)0x10;
  *(undefined4 *)(this + 0xe0) = 0;
  _QueryPerformanceCounter((longlong)(int)this + 0xd0);
  _QueryPerformanceFrequency((longlong)(int)this + 0xd8);
  std::deque<__bool8,std::allocator<__bool8>>::deque
            ((deque<__bool8,std::allocator<__bool8>> *)(this + 0xf0));
  this[0x108] = (SWConnection)0x0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this_00 = operator_new(0x20);
  if (this_00 != (PacketQueue *)0x0) {
    PacketQueue::PacketQueue(this_00,0x100);
  }
  *(PacketQueue **)(this + 0x3c) = this_00;
  if (this_00 == (PacketQueue *)0x0) {
    std::string::string(asStack_230,"");
    std::string::string(asStack_224,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d8,4,asStack_230,0,asStack_224);
    formatString((char *)asStack_218,"Failed to create recv queue");
    std::operator<<(auStack_1b8,asStack_218);
    std::string::~string(asStack_218);
    Debug::~Debug(aDStack_1d8);
    std::string::~string(asStack_224);
    std::string::~string(asStack_230);
  }
  else {
    this_01 = operator_new(0x1c);
    if (this_01 != (PacketBuffer *)0x0) {
      PacketBuffer::PacketBuffer(this_01,0x20);
    }
    *(PacketBuffer **)(this + 0x40) = this_01;
    if (this_01 == (PacketBuffer *)0x0) {
      std::string::string(asStack_20c,"");
      std::string::string(asStack_224,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_20c,0,asStack_224);
      formatString((char *)asStack_200,"Failed to create send buffer");
      std::operator<<(auStack_120,asStack_200);
      std::string::~string(asStack_200);
      Debug::~Debug(aDStack_140);
      std::string::~string(asStack_224);
      std::string::~string(asStack_20c);
    }
    else {
      pvVar1 = operator_new__(0x5c1);
      *(void **)(this + 0x58) = pvVar1;
      if (pvVar1 == (void *)0x0) {
        std::string::string(asStack_1f4,"");
        std::string::string(asStack_224,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_1f4,0,asStack_224);
        formatString((char *)asStack_1e8,"Failed to allocate memory");
        std::operator<<(auStack_88,asStack_1e8);
        std::string::~string(asStack_1e8);
        Debug::~Debug(aDStack_a8);
        std::string::~string(asStack_224);
        std::string::~string(asStack_1f4);
      }
      else {
        *(undefined4 *)(this + 0xb8) = 0xffffffff;
        reset(this);
      }
    }
  }
  return;
}


