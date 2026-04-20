// Original: getPath
// Cleaned: getPath
// Address: 0x08388E40


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::getPath() const */

undefined * __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::getPath(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
          *this)

{
  undefined *puVar1;
  
  puVar1 = *(undefined **)(this + 0x30);
  if (*(undefined **)(this + 0x30) == (undefined *)0x0) {
    puVar1 = (anonymous_namespace)::defaultPath;
  }
  return puVar1;
}

