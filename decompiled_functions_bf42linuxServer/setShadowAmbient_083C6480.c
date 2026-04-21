// Original: setShadowAmbient
// Cleaned: setShadowAmbient
// Address: 0x083C6480


/* dice::ref2::geom::TreeMeshTemplate::setShadowAmbient(dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setShadowAmbient(TreeMeshTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x11c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x124) = *(undefined4 *)(param_1 + 8);
  return;
}

