// Original: create
// Cleaned: create
// Address: 0x081993A0


/* dice::ref2::world::CompositeObject::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::world::CompositeObject::create(uint param_1,IBase *param_2)

{
  int iVar1;
  CompositeObject *this;
  string *unaff_ESI;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  string local_10c [16];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (param_2 == (IBase *)0x0) {
    if (mObjectMemoryPool == (int *)0x0) {
      unaff_ESI = local_10c;
      std::string::string(unaff_ESI,"",local_11c);
      std::string::string((string *)local_12c,"",local_13c);
      Debug::Debug(local_fc,4,(string *)local_12c,0,unaff_ESI);
      std::operator<<(local_ec,"mem err");
      Debug::~Debug(local_fc);
      std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
      std::string::~string(unaff_ESI);
    }
    this = (CompositeObject *)
           (**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0xe4,unaff_ESI,unaff_ESI);
    CompositeObject(this,(IObjectTemplate *)0x0);
    iVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

