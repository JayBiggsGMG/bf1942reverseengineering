/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::createGeometry
 * Entry: 002c6b34
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::createGeometry() */

ulonglong __thiscall
dice::ref2::geom::RoamTerrainTemplate::createGeometry(RoamTerrainTemplate *this)

{
  ulonglong uVar1;
  RoamTerrain *local_20;
  undefined1 auStack_1c [4];
  RoamTerrainTemplate *local_18 [6];
  
  local_20 = operator_new(1000);
  if (local_20 != (RoamTerrain *)0x0) {
    RoamTerrain::RoamTerrain(local_20,this);
  }
  local_18[0] = this + 0x7c;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_1c,(longlong)(int)this + 0x78,local_18,&local_20);
  uVar1 = ZEXT48(local_20);
  if (uVar1 != 0) {
    uVar1 = uVar1 + 4;
  }
  return uVar1;
}


