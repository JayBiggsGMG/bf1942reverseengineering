// Original: ~BObject
// Cleaned: BObject
// Address: 0x08199DE0


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::~BObject() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::~BObject
          (BObject<dice::ref2::world::ICompositeObject> *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cda28;
  *(undefined ***)(this + 0x6c) = &PTR___cxa_pure_virtual_086cdae8;
  updateFlags(this,0,0x29838);
  (**(code **)(*mObjectManagerImpl + 0xdc))(mObjectManagerImpl,this);
  (**(code **)(*mObjectManagerImpl + 0xfc))(mObjectManagerImpl,this);
  iVar3 = *(int *)(this + 0xc4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  if (*(int *)(this + 0xbc) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xb8) + 4));
    *(int *)(*(int *)(this + 0xb8) + 8) = *(int *)(this + 0xb8);
    *(undefined4 *)(*(int *)(this + 0xb8) + 4) = 0;
    *(int *)(*(int *)(this + 0xb8) + 0xc) = *(int *)(this + 0xb8);
    *(undefined4 *)(this + 0xbc) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xb8),1);
  ICompositeObject::~ICompositeObject((ICompositeObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar6 = extraout_ECX;
    std::string::string(local_2c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar4,paVar5,uVar6);
    std::operator<<(local_10c,"mem err");
    Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_2c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,local_2c,local_2c);
  return;
}

