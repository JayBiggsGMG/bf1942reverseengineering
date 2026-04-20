// Original: ~SupplyDepot
// Cleaned: SupplyDepot
// Address: 0x0832A600


/* dice::ref2::world::SupplyDepot::~SupplyDepot() */

void __thiscall dice::ref2::world::SupplyDepot::~SupplyDepot(SupplyDepot *this)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined1 *puVar3;
  allocator *paVar4;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar1 = objectManager;
  *(undefined ***)this = &PTR_addRef_086ed4a8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ed594;
  (**(code **)(*piVar1 + 0xb8))(piVar1,this);
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x140),*(int *)(this + 0x148) - (int)*(uint **)(this + 0x140) >> 2);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x134),*(int *)(this + 0x13c) - (int)*(float **)(this + 0x134) >> 2)
  ;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x124),*(int *)(this + 300) - (int)*(float **)(this + 0x124) >> 2);
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x118),*(int *)(this + 0x120) - (int)*(int **)(this + 0x118) >> 2);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x10c),*(int *)(this + 0x114) - (int)*(float **)(this + 0x10c) >> 2)
  ;
  uVar2 = SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar2 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar4,uVar2);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar2 = std::string::~string(local_11c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar2,uVar2);
  return;
}

