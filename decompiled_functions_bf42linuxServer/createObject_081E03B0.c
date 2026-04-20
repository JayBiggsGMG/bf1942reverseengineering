// Original: createObject
// Cleaned: createObject
// Address: 0x081E03B0


/* dice::ref2::world::RotationalBundleTemplate::createObject() const */

RotationalBundle * __regparm3 dice::ref2::world::RotationalBundleTemplate::createObject(void)

{
  undefined4 in_EAX;
  RotationalBundle *this;
  RotationalBundleTemplate *in_stack_00000004;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  string local_10c [16];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(local_10c,"",local_11c);
    std::string::string((string *)local_12c,"",local_13c);
    Debug::Debug(local_fc,4,(string *)local_12c,0,local_10c);
    std::operator<<(local_ec,"mem err");
    Debug::~Debug(local_fc);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    in_EAX = std::string::~string(local_10c);
  }
  this = (RotationalBundle *)
         (**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x144,in_EAX,in_EAX);
  RotationalBundle::RotationalBundle(this,in_stack_00000004);
  return this;
}

