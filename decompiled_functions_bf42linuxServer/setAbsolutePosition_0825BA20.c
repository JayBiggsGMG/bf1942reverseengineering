// Original: setAbsolutePosition
// Cleaned: setAbsolutePosition
// Address: 0x0825BA20


/* dice::ref2::world::PhysicsNode::setAbsolutePosition(dice::ref2::Pos3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::setAbsolutePosition(PhysicsNode *this,Pos3 *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  iVar4 = finite((double)*(float *)param_1);
  if ((iVar4 != 0) && (iVar4 = finite((double)fVar1), iVar4 != 0)) {
    iVar4 = finite((double)fVar2);
    bVar3 = false;
    if (iVar4 != 0) goto LAB_0825ba95;
  }
  bVar3 = true;
LAB_0825ba95:
  if (!bVar3) {
    (**(code **)(**(int **)(this + 0xc) + 0x3c))(*(undefined4 *)(this + 0xc),param_1,fVar2,fVar2);
  }
  return;
}

