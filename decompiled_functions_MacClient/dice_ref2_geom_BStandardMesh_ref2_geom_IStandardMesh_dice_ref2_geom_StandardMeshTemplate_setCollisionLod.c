/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::setCollisionLod
 * Entry: 0087089c
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::setCollisionLod(unsigned int) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
setCollisionLod(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                *this,uint param_1)

{
  ostream *poVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (*(uint *)(*(int *)(this + 0x24) + 0x124) <= param_1) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    poVar1 = std::operator<<(aoStack_88,"Cannot set lod ");
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1);
    poVar1 = std::operator<<(poVar1," that exceeds the total number of lods ");
    std::ostream::operator<<(poVar1,*(ulong *)(*(int *)(this + 0x24) + 0x124));
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  *(uint *)(*(int *)(this + 0x24) + 0xf4) = param_1;
  return;
}


