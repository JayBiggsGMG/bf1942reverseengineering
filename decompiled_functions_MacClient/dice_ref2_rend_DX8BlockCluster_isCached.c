/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::isCached
 * Entry: 0024e87c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::isCached() */

undefined8 __thiscall dice::ref2::rend::DX8BlockCluster::isCached(DX8BlockCluster *this)

{
  undefined8 uVar1;
  
  if (io::cacheManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x2c))();
    uVar1 = (**(code **)(*io::cacheManager + 0x14))(io::cacheManager,uVar1);
  }
  return uVar1;
}


