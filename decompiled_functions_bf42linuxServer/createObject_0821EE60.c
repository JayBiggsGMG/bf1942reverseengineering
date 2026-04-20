// Original: createObject
// Cleaned: createObject
// Address: 0x0821EE60


/* dice::ref2::world::LodObjectTemplate::createObject() const */

uint __thiscall dice::ref2::world::LodObjectTemplate::createObject(LodObjectTemplate *this)

{
  int iVar1;
  LodObject *this_00;
  undefined1 *unaff_EBX;
  undefined1 *puVar2;
  allocator *paVar3;
  int *piVar4;
  undefined1 local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (mObjectMemoryPool == (int *)0x0) {
    piVar4 = mObjectMemoryPool;
    std::string::string(local_11c,"",local_12c);
    paVar3 = local_14c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar3);
    Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar2,paVar3,piVar4);
    std::operator<<(local_fc,"mem err");
    unaff_EBX = local_15c;
    Debug::~Debug(local_10c);
    LOCK();
    piVar4 = (int *)(local_13c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  this_00 = (LodObject *)
            (**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x11c,unaff_EBX,unaff_EBX);
  LodObject::LodObject(this_00,this);
  BundleTemplate::addBundleChilds
            ((BundleTemplate *)this,
             (IPlayerObject *)((this_00 == (LodObject *)0x0) - 1 & (uint)(this_00 + 4)));
  (**(code **)(*(int *)this_00 + 0x1c))(this_00,this);
  return (uint)(this_00 + 4) & (this_00 == (LodObject *)0x0) - 1;
}

