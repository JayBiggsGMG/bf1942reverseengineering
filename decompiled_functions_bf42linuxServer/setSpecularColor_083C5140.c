// Original: setSpecularColor
// Cleaned: setSpecularColor
// Address: 0x083C5140


/* dice::ref2::geom::TreeMeshTemplate::setSpecularColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setSpecularColor(TreeMeshTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x104) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x10c) = *(undefined4 *)(param_1 + 8);
  return;
}

