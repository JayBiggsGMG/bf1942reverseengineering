// Original: setName
// Cleaned: setName
// Address: 0x083ACBB0


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::setName(std::string const&)
    */

void dice::ref2::geom::
     BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
     ::setName(string *param_1)

{
  std::string::assign(param_1 + 0x2c);
  MemoryInfoCenter::registerMemory
            ("StandardMeshTemplate","StandardMeshTemplate",param_1 + 0x2c,0x120);
  return;
}

