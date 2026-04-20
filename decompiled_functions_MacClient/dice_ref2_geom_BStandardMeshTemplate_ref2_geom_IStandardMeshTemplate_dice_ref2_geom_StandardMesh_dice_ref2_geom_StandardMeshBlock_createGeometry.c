/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::createGeometry
 * Entry: 0086aa94
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::createGeometry() */

undefined8 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::createGeometry(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
                 *this)

{
  char cVar2;
  undefined8 uVar1;
  
  if ((this[0x24] ==
       (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
        )0x0) && (cVar2 = (**(code **)(*(int *)this + 0x94))(this,0), cVar2 == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 200))(this);
  }
  return uVar1;
}


