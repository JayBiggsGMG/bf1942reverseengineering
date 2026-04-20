/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::begin
 * Entry: 002c77cc
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::begin() */

RoamTerrainLightSampling * __thiscall dice::ref2::geom::RoamTerrain::begin(RoamTerrain *this)

{
  RoamTerrainLightSampling *this_00;
  char cVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  std::operator<<(aoStack_88,
                  "LightSampling not supported on RoamTerrain, change to PatchTerrain in Terrain.con"
                 );
  Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  this_00 = operator_new(0x3c);
  if (this_00 != (RoamTerrainLightSampling *)0x0) {
    RoamTerrainLightSampling::RoamTerrainLightSampling(this_00,this);
  }
  cVar1 = RoamTerrainLightSampling::init(this_00);
  if (cVar1 == '\0') {
    if (this_00 != (RoamTerrainLightSampling *)0x0) {
      RoamTerrainLightSampling::~RoamTerrainLightSampling(this_00);
      operator_delete(this_00);
    }
    this_00 = (RoamTerrainLightSampling *)0x0;
  }
  return this_00;
}


