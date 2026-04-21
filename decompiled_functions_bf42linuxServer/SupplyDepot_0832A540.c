// Original: ~SupplyDepot
// Cleaned: SupplyDepot
// Address: 0x0832A540


/* dice::ref2::world::SupplyDepot::~SupplyDepot() */

void __thiscall dice::ref2::world::SupplyDepot::~SupplyDepot(SupplyDepot *this)

{
  int *piVar1;
  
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
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

