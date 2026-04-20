// Original: getParent
// Cleaned: getParent
// Address: 0x082655B0


/* dice::ref2::world::StaticPhysicsNode::getParent() const */

undefined4 __thiscall dice::ref2::world::StaticPhysicsNode::getParent(StaticPhysicsNode *this)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(*(int *)(this + 0xc) + 0x50) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x50) + 0x60);
  }
  return uVar1;
}

