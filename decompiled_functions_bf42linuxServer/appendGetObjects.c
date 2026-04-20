// Original: appendGetObjects
// Cleaned: appendGetObjects
// Address: 0x08195C30


/* dice::ref2::world::BinTreeCuller::appendGetObjects(dice::ref2::Vec3 const&, float,
   std::vector<unsigned int, std::allocator<unsigned int> >&, dice::ref2::world::ObjectPredicator*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::appendGetObjects
          (BinTreeCuller *this,Vec3 *param_1,float param_2,vector *param_3,ObjectPredicator *param_4
          )

{
  undefined4 uVar1;
  
  if (*(Node **)(this + 8) == (Node *)0x0) {
    return;
  }
  *(ObjectPredicator **)(this + 0xc) = param_4;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(vector **)(this + 0x224) = param_3;
  *(float *)(this + 0x4c) = param_2;
  *(undefined4 *)(this + 0x18) = uVar1;
  getObjectsByOriginAndRadius(this,*(Node **)(this + 8));
  return;
}

