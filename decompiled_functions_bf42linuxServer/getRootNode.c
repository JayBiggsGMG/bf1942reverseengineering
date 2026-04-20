// Original: getRootNode
// Cleaned: getRootNode
// Address: 0x0825B940


/* dice::ref2::world::PhysicsNode::getRootNode() const */

undefined4 __thiscall dice::ref2::world::PhysicsNode::getRootNode(PhysicsNode *this)

{
  int iVar1;
  
  iVar1 = getRootParent(*(ICompositeObject **)(this + 0xc));
  return *(undefined4 *)(iVar1 + 0x60);
}

