// Original: ~DistCompareLodSelector2
// Cleaned: DistCompareLodSelector2
// Address: 0x0821B2C0


/* dice::ref2::world::DistCompareLodSelector2::~DistCompareLodSelector2() */

void __thiscall
dice::ref2::world::DistCompareLodSelector2::~DistCompareLodSelector2(DistCompareLodSelector2 *this)

{
  *(undefined ***)this = &PTR_addRef_086d71e8;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x24),*(int *)(this + 0x2c) - (int)*(float **)(this + 0x24) >> 2);
  PathLodSelector::~PathLodSelector((PathLodSelector *)this);
  (**(code **)(*PathLodSelector::mMemoryPool + 0x10))(PathLodSelector::mMemoryPool,this);
  return;
}

