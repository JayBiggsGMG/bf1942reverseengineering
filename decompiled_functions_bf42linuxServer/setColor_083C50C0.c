// Original: setColor
// Cleaned: setColor
// Address: 0x083C50C0


/* dice::ref2::geom::TreeMeshTemplate::setColor(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::TreeMeshTemplate::setColor(TreeMeshTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xe4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 8);
  return;
}

