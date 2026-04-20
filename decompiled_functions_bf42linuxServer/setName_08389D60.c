// Original: setName
// Cleaned: setName
// Address: 0x08389D60


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::setName(std::string const&)
    */

void dice::ref2::geom::
     BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
     ::setName(string *param_1)

{
  std::string::assign(param_1 + 0x2c);
  MemoryInfoCenter::registerMemory
            ("StandardMeshTemplate","StandardMeshTemplate",param_1 + 0x2c,0x120);
  return;
}

