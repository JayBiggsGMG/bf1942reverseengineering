/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMeshTemplate::create
 * Entry: 00868d14
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::SkeletonCollisionMeshTemplate::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  SkeletonCollisionMeshTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x48);
    if (this != (SkeletonCollisionMeshTemplate *)0x0) {
      SkeletonCollisionMeshTemplate(this);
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


