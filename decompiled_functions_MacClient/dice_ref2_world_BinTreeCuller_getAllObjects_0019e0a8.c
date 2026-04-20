/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::getAllObjects
 * Entry: 0019e0a8
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::getAllObjects(std::vector<unsigned int,
   dice::ref2::world::ICuller::CullerAlloc<unsigned int> >&) */

void __thiscall dice::ref2::world::BinTreeCuller::getAllObjects(BinTreeCuller *this,vector *param_1)

{
  *(vector **)(this + 0x224) = param_1;
  if (*(Node **)(this + 8) != (Node *)0x0) {
    getAllObjects(this,*(Node **)(this + 8));
  }
  return;
}


