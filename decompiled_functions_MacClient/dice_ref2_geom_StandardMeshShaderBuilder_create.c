/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::create
 * Entry: 00868ee4
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::StandardMeshShaderBuilder::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  StandardMeshShaderBuilder *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0xa0);
    if (this != (StandardMeshShaderBuilder *)0x0) {
      StandardMeshShaderBuilder(this);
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


