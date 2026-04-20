/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::PointPhysicsNode
 * Entry: 00037f10
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::PointPhysicsNode() */

void __thiscall dice::ref2::world::PointPhysicsNode::PointPhysicsNode(PointPhysicsNode *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00966c60;
  *(undefined ***)this = &PTR_addRef_008f3040;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 1.0;
  *(float *)(this + 0x40) = 1.0;
  *(float *)(this + 0x44) = 0.0;
  this[0x48] = (PointPhysicsNode)0x0;
  (*(code *)PTR_setIsAwake_008f3114)();
  return;
}


