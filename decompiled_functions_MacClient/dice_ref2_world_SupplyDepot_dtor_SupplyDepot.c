/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::~SupplyDepot
 * Entry: 0015f624
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::~SupplyDepot() */

void __thiscall dice::ref2::world::SupplyDepot::~SupplyDepot(SupplyDepot *this)

{
  *(undefined ***)this = &PTR_addRef_00909024;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009090e4;
  (**(code **)(*objectManager + 0xb8))(objectManager,this);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x148));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x13c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 300));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x120));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x114));
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


