// Original: setLightColor
// Cleaned: setLightColor
// Address: 0x083C5100


/* dice::ref2::geom::TreeMeshTemplate::setLightColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setLightColor(TreeMeshTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0xec) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xf4) = *(undefined4 *)(param_1 + 8);
  return;
}

