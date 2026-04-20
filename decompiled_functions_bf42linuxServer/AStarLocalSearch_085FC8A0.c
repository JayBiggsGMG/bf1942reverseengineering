// Original: ~AStarLocalSearch
// Cleaned: AStarLocalSearch
// Address: 0x085FC8A0


/* dice::bf::ai::AStarLocalSearch::~AStarLocalSearch() */

void __thiscall dice::bf::ai::AStarLocalSearch::~AStarLocalSearch(AStarLocalSearch *this)

{
  int iVar1;
  
  *(undefined ***)this = &PTR__AStarLocalSearch_0870fea8;
  for (iVar1 = *(int *)(this + 0xb4); iVar1 != *(int *)(this + 0xb8); iVar1 = iVar1 + 0x10) {
  }
  std::
  __simple_alloc<dice::bf::ai::AStarLocalSearch::Restriction,std::__default_alloc_template<true,0>>
  ::deallocate(*(Restriction **)(this + 0xb4),
               *(int *)(this + 0xbc) - (int)*(Restriction **)(this + 0xb4) >> 4);
  *(undefined ***)this = &PTR__AStarType_086fcdc8;
  operator_delete(this);
  return;
}

