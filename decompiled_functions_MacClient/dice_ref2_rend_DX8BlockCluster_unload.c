/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::unload
 * Entry: 0024e8f4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::unload() */

undefined8 __thiscall dice::ref2::rend::DX8BlockCluster::unload(DX8BlockCluster *this)

{
  undefined8 uVar1;
  int iVar2;
  
  if (this[0x80] == (DX8BlockCluster)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = execResourceFunc(this,0,2);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      this[0x81] = (DX8BlockCluster)0x1;
      uVar1 = 1;
    }
  }
  return uVar1;
}


