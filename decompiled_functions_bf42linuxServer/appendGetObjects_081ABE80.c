// Original: appendGetObjects
// Cleaned: appendGetObjects
// Address: 0x081ABE80


/* dice::ref2::world::QuadTreeCuller::appendGetObjects(dice::ref2::Vec3 const&, float,
   std::vector<unsigned int, std::allocator<unsigned int> >&, dice::ref2::world::ObjectPredicator*)
    */

void __thiscall
dice::ref2::world::QuadTreeCuller::appendGetObjects
          (QuadTreeCuller *this,Vec3 *param_1,float param_2,vector *param_3,
          ObjectPredicator *param_4)

{
  *(vector **)(this + 0x20) = param_3;
  *(ObjectPredicator **)(this + 0x28) = param_4;
  *(Vec3 **)(this + 0x14) = param_1;
  *(float *)(this + 0x18) = param_2;
  getPosAndRadiusObjects(this,*(Node **)(this + 0x6c));
  return;
}

