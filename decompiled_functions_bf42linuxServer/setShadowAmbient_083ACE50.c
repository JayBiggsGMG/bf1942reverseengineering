// Original: setShadowAmbient
// Cleaned: setShadowAmbient
// Address: 0x083ACE50


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::setShadowAmbient(dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::setShadowAmbient(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
                   *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_1 + 8);
  return;
}

