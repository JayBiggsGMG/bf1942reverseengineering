// Original: ~BAPICChangeVehicle
// Cleaned: BAPICChangeVehicle
// Address: 0x0855EAA0


/* dice::bf::ai::BAPICChangeVehicle::~BAPICChangeVehicle() */

void __thiscall dice::bf::ai::BAPICChangeVehicle::~BAPICChangeVehicle(BAPICChangeVehicle *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x18);
  return;
}

