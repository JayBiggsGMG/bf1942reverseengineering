/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::setName
 * Entry: 0086aa34
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::setName(std::string const&)
    */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::setName(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
          *this,string *param_1)

{
  std::string::assign((string *)(this + 0x34),param_1);
  MemoryInfoCenter::registerMemory
            ("StandardMeshTemplate","StandardMeshTemplate",(string *)(this + 0x34),0x148);
  return;
}


