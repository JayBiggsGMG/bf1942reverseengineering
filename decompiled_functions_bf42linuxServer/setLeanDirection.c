// Original: setLeanDirection
// Cleaned: setLeanDirection
// Address: 0x083C1990


/* dice::ref2::geom::TreeMesh::setLeanDirection(dice::ref2::Vec2&) */

void __thiscall dice::ref2::geom::TreeMesh::setLeanDirection(TreeMesh *this,Vec2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x15c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x160) = uVar1;
  return;
}

