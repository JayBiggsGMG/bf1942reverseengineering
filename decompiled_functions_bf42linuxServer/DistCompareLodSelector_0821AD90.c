// Original: ~DistCompareLodSelector
// Cleaned: DistCompareLodSelector
// Address: 0x0821AD90


/* dice::ref2::world::DistCompareLodSelector::~DistCompareLodSelector() */

void __thiscall
dice::ref2::world::DistCompareLodSelector::~DistCompareLodSelector(DistCompareLodSelector *this)

{
  *(undefined ***)this = &PTR_addRef_086d7188;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x20),*(int *)(this + 0x28) - (int)*(float **)(this + 0x20) >> 2);
  PathLodSelector::~PathLodSelector((PathLodSelector *)this);
  (**(code **)(*PathLodSelector::mMemoryPool + 0x10))(PathLodSelector::mMemoryPool,this);
  return;
}

