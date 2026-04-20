// Original: ~InformationReal
// Cleaned: InformationReal
// Address: 0x085EF880


/* dice::bf::ai::InformationReal::~InformationReal() */

void __thiscall dice::bf::ai::InformationReal::~InformationReal(InformationReal *this)

{
  *(undefined ***)this = &PTR__InformationReal_0870f528;
  Information::~Information((Information *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x3c);
  return;
}

