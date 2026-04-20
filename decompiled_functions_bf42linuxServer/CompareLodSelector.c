// Original: ~CompareLodSelector
// Cleaned: CompareLodSelector
// Address: 0x08219F60


/* dice::ref2::world::CompareLodSelector::~CompareLodSelector() */

void __thiscall dice::ref2::world::CompareLodSelector::~CompareLodSelector(CompareLodSelector *this)

{
  *(undefined ***)this = &PTR_addRef_086d7068;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x20),*(int *)(this + 0x28) - (int)*(float **)(this + 0x20) >> 2);
  PathLodSelector::~PathLodSelector((PathLodSelector *)this);
  (**(code **)(*PathLodSelector::mMemoryPool + 0x10))(PathLodSelector::mMemoryPool,this);
  return;
}

