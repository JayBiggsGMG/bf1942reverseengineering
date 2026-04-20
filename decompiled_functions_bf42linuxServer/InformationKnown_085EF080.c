// Original: ~InformationKnown
// Cleaned: InformationKnown
// Address: 0x085EF080


/* dice::bf::ai::InformationKnown::~InformationKnown() */

void __thiscall dice::bf::ai::InformationKnown::~InformationKnown(InformationKnown *this)

{
  *(undefined ***)this = &PTR__InformationKnown_0870f4c8;
  Information::~Information((Information *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x98);
  return;
}

