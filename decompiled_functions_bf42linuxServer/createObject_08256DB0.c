// Original: createObject
// Cleaned: createObject
// Address: 0x08256DB0


/* dice::ref2::world::SpringTemplate::createObject() const */

Spring * __regparm1 dice::ref2::world::SpringTemplate::createObject(void)

{
  int iVar1;
  undefined4 in_EAX;
  Spring *this;
  SpringTemplate *in_stack_00000004;
  undefined1 *puVar2;
  allocator *paVar3;
  int *piVar4;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  string local_10c [16];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (mObjectMemoryPool == (int *)0x0) {
    piVar4 = mObjectMemoryPool;
    std::string::string(local_10c,"",local_11c);
    paVar3 = local_13c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar3);
    Debug::Debug(local_fc,4,(string *)local_12c,0,local_10c,puVar2,paVar3,piVar4);
    std::operator<<(local_ec,"mem err");
    Debug::~Debug(local_fc);
    LOCK();
    piVar4 = (int *)(local_12c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    in_EAX = std::string::~string(local_10c);
  }
  this = (Spring *)(**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x114,in_EAX,in_EAX);
  Spring::Spring(this,in_stack_00000004);
  return this;
}

