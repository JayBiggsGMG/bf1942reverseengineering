// Original: ~DistLodSelector
// Cleaned: DistLodSelector
// Address: 0x0821CE10


/* dice::ref2::world::DistLodSelector::~DistLodSelector() */

void __thiscall dice::ref2::world::DistLodSelector::~DistLodSelector(DistLodSelector *this)

{
  *(undefined ***)this = &PTR_addRef_086d73a8;
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x20),*(int *)(this + 0x28) - (int)*(float **)(this + 0x20) >> 2);
  PathLodSelector::~PathLodSelector((PathLodSelector *)this);
  (**(code **)(*PathLodSelector::mMemoryPool + 0x10))(PathLodSelector::mMemoryPool,this);
  return;
}

