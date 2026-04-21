// Original: ~BAPAResetControls
// Cleaned: BAPAResetControls
// Address: 0x0854EAC0


/* dice::bf::ai::BAPAResetControls::~BAPAResetControls() */

void __thiscall dice::bf::ai::BAPAResetControls::~BAPAResetControls(BAPAResetControls *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x1c);
  return;
}

