// Original: setScale
// Cleaned: setScale
// Address: 0x083C5080


/* dice::ref2::geom::TreeMeshTemplate::setScale(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::TreeMeshTemplate::setScale(TreeMeshTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_1 + 8);
  return;
}

