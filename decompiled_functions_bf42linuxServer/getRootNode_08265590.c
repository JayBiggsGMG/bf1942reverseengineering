// Original: getRootNode
// Cleaned: getRootNode
// Address: 0x08265590


/* dice::ref2::world::StaticPhysicsNode::getRootNode() const */

undefined4 __thiscall dice::ref2::world::StaticPhysicsNode::getRootNode(StaticPhysicsNode *this)

{
  int iVar1;
  
  iVar1 = getRootParent(*(ICompositeObject **)(this + 0xc));
  return *(undefined4 *)(iVar1 + 0x60);
}

