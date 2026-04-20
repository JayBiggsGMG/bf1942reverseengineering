/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setAbsolutePosition
 * Entry: 000368b4
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setAbsolutePosition(dice::ref2::Pos3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::setAbsolutePosition(PhysicsNode *this,Pos3 *param_1)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)*(float *)(param_1 + 8);
  dVar3 = (double)*(float *)(param_1 + 4);
  iVar2 = __finite((double)*(float *)param_1);
  if (iVar2 != 0) {
    iVar2 = __finite(dVar3);
    if (iVar2 != 0) {
      iVar2 = __finite(dVar4);
      if (iVar2 != 0) {
        bVar1 = false;
        goto LAB_00036920;
      }
    }
  }
  bVar1 = true;
LAB_00036920:
  if (!bVar1) {
    (**(code **)(**(int **)(this + 0xc) + 0x34))(*(int **)(this + 0xc),param_1);
  }
  return;
}


