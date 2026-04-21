// Original: getParent
// Cleaned: getParent
// Address: 0x0825B960


/* dice::ref2::world::PhysicsNode::getParent() const */

undefined4 __thiscall dice::ref2::world::PhysicsNode::getParent(PhysicsNode *this)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(*(int *)(this + 0xc) + 0x50) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x50) + 0x60);
  }
  return uVar1;
}

