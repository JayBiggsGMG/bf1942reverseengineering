/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::setFile
 * Entry: 0086ab00
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::setFile(std::string const&)
    */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::setFile(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
          *this,string *param_1)

{
  std::string::assign((string *)(this + 0x28),param_1);
  return;
}


