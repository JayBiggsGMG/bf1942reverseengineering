// Original: setShadowColor
// Cleaned: setShadowColor
// Address: 0x083C51B0


/* dice::ref2::geom::TreeMeshTemplate::setShadowColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setShadowColor(TreeMeshTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xfc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(param_1 + 8);
  return;
}

