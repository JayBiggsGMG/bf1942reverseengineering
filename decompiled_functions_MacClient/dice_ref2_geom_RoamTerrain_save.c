/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::save
 * Entry: 002c5fc4
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::save(std::string const&, __bool8, __bool8) */

undefined8 __thiscall
dice::ref2::geom::RoamTerrain::save
          (undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*heightMap + 8))(heightMap,0x6c5fc3fd);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,param_2,param_3,param_4);
  }
  return uVar1;
}


