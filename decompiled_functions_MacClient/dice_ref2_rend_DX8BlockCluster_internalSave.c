/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::internalSave
 * Entry: 0024ee04
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::internalSave() */

undefined8 __thiscall dice::ref2::rend::DX8BlockCluster::internalSave(DX8BlockCluster *this)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = containsData(this);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x24))(this);
  }
  return uVar1;
}


