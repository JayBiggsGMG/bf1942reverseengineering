/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::queryInterface
 * Entry: 0085af40
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::geom::PortalMesh::queryInterface(PortalMesh *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (param_1 != 1) {
    if (param_1 == 2) {
      if (this != (PortalMesh *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else if (param_1 != 0xd10dc2fb) {
      if (param_1 == 0x8048a8fd) {
        if (this != (PortalMesh *)0x0) {
          lVar1 = lVar1 + 4;
        }
      }
      else if (param_1 == 0x53ce75fe) {
        if (this != (PortalMesh *)0x0) {
          lVar1 = lVar1 + 8;
        }
      }
      else {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}


