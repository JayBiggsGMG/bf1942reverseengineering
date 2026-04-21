/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::beginLoad
 * Entry: 0023c7cc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::beginLoad() */

int * __thiscall dice::ref2::rend::PCDX8Texture3D::beginLoad(PCDX8Texture3D *this)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  lVar1 = (longlong)(int)this;
  if ((io::asyncMultiStreamer == (int *)0x0) || (io::cacheManager == (int *)0x0)) {
    return (int *)0x0;
  }
  piVar2 = (int *)(**(code **)(*io::cacheManager + 0x10))(io::cacheManager,lVar1 + 0x58);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar3 = (int *)(**(code **)(*io::asyncMultiStreamer + 0xc))(io::asyncMultiStreamer,piVar2);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  (**(code **)(*piVar2 + 0xc))(piVar2,lVar1 + 0x68,4);
  (**(code **)(*piVar2 + 0xc))(piVar2,lVar1 + 0x6c,4);
  (**(code **)(*piVar2 + 0xc))(piVar2,lVar1 + 0x70,4);
  (**(code **)(*piVar2 + 0xc))(piVar2,lVar1 + 0x74,4);
  (**(code **)(*piVar2 + 0xc))(piVar2,lVar1 + 0x78,4);
  (**(code **)(*piVar2 + 0xc))(piVar2,lVar1 + 0x7c,4);
  (**(code **)(*piVar2 + 0xc))(piVar2,lVar1 + 0x80,4);
  cVar4 = (**(code **)(*(int *)this + 0x60))(lVar1,piVar3,1);
  if (cVar4 == '\0') {
    return (int *)0x0;
  }
  (**(code **)(*piVar3 + 0x14))(piVar3);
  return piVar3;
}


