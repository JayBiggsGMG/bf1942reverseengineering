/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::create
 * Entry: 0085ae64
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::PortalMesh::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  PortalMesh *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x88);
    if (this != (PortalMesh *)0x0) {
      PortalMesh(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


