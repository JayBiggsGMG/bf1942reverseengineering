/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::create
 * Entry: 0086952c
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::SimpleGeom::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  SimpleGeom *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x94);
    if (this != (SimpleGeom *)0x0) {
      SimpleGeom(this,(SimpleGeomTemplate *)0x0);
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


