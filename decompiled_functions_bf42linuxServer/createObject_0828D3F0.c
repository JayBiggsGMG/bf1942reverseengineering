// Original: createObject
// Cleaned: createObject
// Address: 0x0828D3F0


/* dice::ref2::world::DestroyTargetObjectiveTemplate::createObject() const */

DestroyTargetObjective * __thiscall
dice::ref2::world::DestroyTargetObjectiveTemplate::createObject
          (DestroyTargetObjectiveTemplate *this)

{
  DestroyTargetObjective *this_00;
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
  this_00 = (DestroyTargetObjective *)
            (**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x124,unaff_EBX,unaff_EBX);
  DestroyTargetObjective::DestroyTargetObjective(this_00,this);
  (**(code **)(*(int *)this_00 + 0x2c))(this_00,0x11400,0);
  return this_00;
}

