/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::save
 * Entry: 0024e780
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0024e7f0) */
/* dice::ref2::rend::DX8BlockCluster::save() */

undefined8 __thiscall dice::ref2::rend::DX8BlockCluster::save(DX8BlockCluster *this)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  
  if (this[0x80] == (DX8BlockCluster)0x0) {
    uVar1 = 0;
  }
  else if (io::cacheManager == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*io::cacheManager + 0xc))
                              (io::cacheManager,
                               (undefined8)((DX8BlockCluster *)(longlong)(int)this + 0x84));
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      iVar3 = execResourceFuncOld((DX8BlockCluster *)(longlong)(int)this,piVar2,1);
      if (iVar3 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        uVar1 = 0;
      }
      else {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


