/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::load
 * Entry: 002c5f48
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::load(std::string const&) */

undefined8 __thiscall dice::ref2::geom::RoamTerrain::load(RoamTerrain *this,string *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*heightMap + 8))(heightMap,0x6c5fc3fd);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
  }
  return uVar1;
}


