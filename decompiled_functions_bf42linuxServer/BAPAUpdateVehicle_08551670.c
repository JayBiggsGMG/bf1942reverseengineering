// Original: ~BAPAUpdateVehicle
// Cleaned: BAPAUpdateVehicle
// Address: 0x08551670


/* dice::bf::ai::BAPAUpdateVehicle::~BAPAUpdateVehicle() */

void __thiscall dice::bf::ai::BAPAUpdateVehicle::~BAPAUpdateVehicle(BAPAUpdateVehicle *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x14);
  return;
}

