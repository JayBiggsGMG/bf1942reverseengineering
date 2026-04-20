// Original: ~PathLodSelector
// Cleaned: PathLodSelector
// Address: 0x082288C0


/* dice::ref2::world::PathLodSelector::~PathLodSelector() */

void __thiscall dice::ref2::world::PathLodSelector::~PathLodSelector(PathLodSelector *this)

{
  string *psVar1;
  int iVar2;
  PathLodSelector *pPVar3;
  string *this_00;
  PathLodSelector *pPVar4;
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_086d85c8;
  psVar1 = *(string **)(this + 0x14);
  for (this_00 = *(string **)(this + 0x10); this_00 != psVar1; this_00 = this_00 + 4) {
    std::string::~string(this_00);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x10),*(int *)(this + 0x18) - (int)*(string **)(this + 0x10) >> 2);
  pPVar3 = this + 4;
  for (iVar2 = *(int *)(this + 4); iVar2 != *(int *)(this + 8); iVar2 = iVar2 + 4) {
  }
  pPVar4 = pPVar3;
  std::
  __simple_alloc<dice::ref2::world::PathLodSelector::PathType,std::__default_alloc_template<true,0>>
  ::deallocate(*(PathType **)pPVar3,*(int *)(this + 0xc) - (int)*(PathType **)pPVar3 >> 2);
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this,pPVar3,pPVar4);
  return;
}

