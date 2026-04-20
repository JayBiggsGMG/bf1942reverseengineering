/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::~AStarLocalSearch
 * Entry: 008d7fd4
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::~AStarLocalSearch() */

void __thiscall dice::bf::ai::AStarLocalSearch::~AStarLocalSearch(AStarLocalSearch *this)

{
  *(undefined ***)this = &PTR__AStarLocalSearch_00942738;
  std::
  __vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
  ::~__vec_deleter((__vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
                    *)(this + 0xb4));
  *(undefined ***)this = &PTR__AStarType_009723ac;
  operator_delete(this);
  return;
}


