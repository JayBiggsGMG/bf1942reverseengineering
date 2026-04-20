// Original: getObjects
// Cleaned: getObjects
// Address: 0x081ABE30


/* dice::ref2::world::QuadTreeCuller::getObjects(dice::ref2::Vec3 const&, float,
   std::vector<unsigned int, std::allocator<unsigned int> >&, dice::ref2::world::ObjectPredicator*)
    */

void __thiscall
dice::ref2::world::QuadTreeCuller::getObjects
          (QuadTreeCuller *this,Vec3 *param_1,float param_2,vector *param_3,
          ObjectPredicator *param_4)

{
  if (*(Node **)(this + 0x6c) == (Node *)0x0) {
    return;
  }
  *(float *)(this + 0x18) = param_2;
  *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
  *(vector **)(this + 0x20) = param_3;
  *(ObjectPredicator **)(this + 0x28) = param_4;
  *(Vec3 **)(this + 0x14) = param_1;
  getPosAndRadiusObjects(this,*(Node **)(this + 0x6c));
  return;
}

