/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::begin
 * Entry: 0086ffa4
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::begin() */

StandardMeshLightSampling * __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::begin
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
           *this)

{
  StandardMeshLightSampling *this_00;
  uint uVar1;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  this_00 = operator_new(0x40);
  if (this_00 != (StandardMeshLightSampling *)0x0) {
    StandardMeshLightSampling::StandardMeshLightSampling(this_00);
  }
  std::string::string(asStack_40,"StandardMesh/");
  std::operator+(asStack_34,asStack_40,(ulonglong)*(uint *)(this + 0x24) + 0x28);
  getLightmapName();
  uVar1 = __ZN4dice4ref24geom25StandardMeshLightSampling4initERKSsS5_(this_00,asStack_34,asStack_28)
  ;
  std::string::~string(asStack_28);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  if ((ulonglong)(LZCOUNT(uVar1 & 0xff) << 0x20) >> 0x25 != 0) {
    if (this_00 != (StandardMeshLightSampling *)0x0) {
      (**(code **)(*(int *)this_00 + 0x20))(this_00);
    }
    this_00 = (StandardMeshLightSampling *)0x0;
  }
  return this_00;
}


