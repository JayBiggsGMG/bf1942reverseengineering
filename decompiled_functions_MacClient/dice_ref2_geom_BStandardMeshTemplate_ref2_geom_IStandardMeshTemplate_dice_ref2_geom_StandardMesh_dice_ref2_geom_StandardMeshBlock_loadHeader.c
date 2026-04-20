/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::loadHeader
 * Entry: 0086ceec
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh,
   dice::ref2::geom::StandardMeshBlock>::loadHeader(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadHeader(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
             *this,IStream *param_1)

{
  undefined8 uVar1;
  uint auStack_20 [8];
  
  io::read(param_1,(uint *)(this + 0x14));
  io::read(param_1,auStack_20);
  if ((*(uint *)(this + 0x14) < 8) || (10 < *(uint *)(this + 0x14))) {
    uVar1 = 0;
  }
  else {
    io::read(param_1,(LocalBoundingBox *)(this + 0x50));
    if (this[0x70] !=
        (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
         )0x0) {
      LocalBoundingBox::calcRadius();
    }
    *(undefined4 *)(this + 0x74) = *(undefined4 *)(this + 0x68);
    if (9 < *(uint *)(this + 0x14)) {
      io::read(param_1,this + 0xd4);
    }
    uVar1 = 1;
  }
  return uVar1;
}


