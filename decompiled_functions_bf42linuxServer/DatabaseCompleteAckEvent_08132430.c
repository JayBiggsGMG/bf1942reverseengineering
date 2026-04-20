// Original: ~DatabaseCompleteAckEvent
// Cleaned: DatabaseCompleteAckEvent
// Address: 0x08132430


/* dice::bf::DatabaseCompleteAckEvent::~DatabaseCompleteAckEvent() */

void __thiscall
dice::bf::DatabaseCompleteAckEvent::~DatabaseCompleteAckEvent(DatabaseCompleteAckEvent *this)

{
  undefined4 in_EAX;
  int *piVar1;
  bool bVar2;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar1 = GameEvent::mMemoryPool;
  bVar2 = GameEvent::mMemoryPool == (int *)0x0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_086c85f0;
  if (bVar2) {
    std::string::string(local_14c,"",local_13c);
    std::string::string((string *)local_12c,"",local_11c);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    in_EAX = std::string::~string(local_14c);
    piVar1 = GameEvent::mMemoryPool;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,this,in_EAX,in_EAX);
  return;
}

