// Original: createObject
// Cleaned: createObject
// Address: 0x08329C20


/* dice::ref2::world::SonarObjectTemplate::createObject() const */

SonarObject * __thiscall
dice::ref2::world::SonarObjectTemplate::createObject(SonarObjectTemplate *this)

{
  SonarObject *this_00;
  Debug *unaff_EBX;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  string local_10c [16];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(local_10c,"",local_11c);
    std::string::string((string *)local_12c,"",local_13c);
    unaff_EBX = local_fc;
    Debug::Debug(unaff_EBX,4,(string *)local_12c,0,local_10c);
    std::operator<<(local_ec,"mem err");
    Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(local_10c);
  }
  this_00 = (SonarObject *)
            (**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x114,unaff_EBX,unaff_EBX);
  SonarObject::SonarObject(this_00,this);
  return this_00;
}

