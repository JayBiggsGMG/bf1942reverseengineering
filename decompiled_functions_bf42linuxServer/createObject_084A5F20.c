// Original: createObject
// Cleaned: createObject
// Address: 0x084A5F20


/* dice::bf::ai::DummyObjectTemplate::createObject() const */

DummyObject * __regparm3 dice::bf::ai::DummyObjectTemplate::createObject(void)

{
  undefined4 in_EAX;
  DummyObject *this;
  DummyObjectTemplate *in_stack_00000004;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  string local_10c [16];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (ref2::world::mObjectMemoryPool == (int *)0x0) {
    std::string::string(local_10c,"",local_11c);
    std::string::string((string *)local_12c,"",local_13c);
    ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,local_10c);
    std::operator<<(local_ec,"mem err");
    ref2::Debug::~Debug(local_fc);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    in_EAX = std::string::~string(local_10c);
  }
  this = (DummyObject *)
         (**(code **)(*ref2::world::mObjectMemoryPool + 0xc))
                   (ref2::world::mObjectMemoryPool,0x108,in_EAX,in_EAX);
  DummyObject::DummyObject(this,in_stack_00000004);
  return this;
}

