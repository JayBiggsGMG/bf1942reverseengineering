// Original: ~GameEvent
// Cleaned: GameEvent
// Address: 0x0812C440


/* dice::bf::GameEvent::~GameEvent() */

void __thiscall dice::bf::GameEvent::~GameEvent(GameEvent *this)

{
  int *piVar1;
  Debug *unaff_EBX;
  bool bVar2;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar1 = mMemoryPool;
  bVar2 = mMemoryPool == (int *)0x0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_086c85f0;
  if (bVar2) {
    std::string::string(local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    unaff_EBX = local_10c;
    ref2::Debug::Debug(unaff_EBX,4,(string *)local_13c,0,local_11c);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
    piVar1 = mMemoryPool;
  }
  (**(code **)(*piVar1 + 0x10))(piVar1,this,unaff_EBX,unaff_EBX);
  return;
}

