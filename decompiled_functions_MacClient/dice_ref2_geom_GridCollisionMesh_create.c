/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionMesh::create
 * Entry: 0085affc
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionMesh::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::GridCollisionMesh::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  GridCollisionMesh *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x90);
    if (this != (GridCollisionMesh *)0x0) {
      GridCollisionMesh(this);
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


