/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::beginLoad
 * Entry: 0024e564
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::beginLoad() */

int * __thiscall dice::ref2::rend::DX8BlockCluster::beginLoad(DX8BlockCluster *this)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  
  if ((io::asyncMultiStreamer == (int *)0x0) || (io::cacheManager == (int *)0x0)) {
    return (int *)0x0;
  }
  lVar1 = (**(code **)(*io::cacheManager + 0x10))
                    (io::cacheManager,(undefined8)((DX8BlockCluster *)(longlong)(int)this + 0x84));
  if (lVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)(**(code **)(*io::asyncMultiStreamer + 0xc))();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar3 = execResourceFunc((DX8BlockCluster *)(longlong)(int)this,piVar2,0);
  if (iVar3 == 0) {
    return (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x14))(piVar2);
  return piVar2;
}


