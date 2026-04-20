// Original: createObject
// Cleaned: createObject
// Address: 0x082479D0


/* dice::ref2::world::FloatingBundleTemplate::createObject() const */

FloatingBundle * __thiscall
dice::ref2::world::FloatingBundleTemplate::createObject(FloatingBundleTemplate *this)

{
  int iVar1;
  FloatingBundle *this_00;
  undefined1 *unaff_EBX;
  undefined1 *puVar2;
  allocator *paVar3;
  int *piVar4;
  undefined1 local_14c [16];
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
    unaff_EBX = local_14c;
    Debug::~Debug(local_fc);
    LOCK();
    piVar4 = (int *)(local_12c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    std::string::~string(local_10c);
  }
  this_00 = (FloatingBundle *)
            (**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x148,unaff_EBX,unaff_EBX);
  FloatingBundle::FloatingBundle(this_00,this);
  return this_00;
}

