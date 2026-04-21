/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::create
 * Entry: 008568a0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::PatchTerrainTemplate::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  PatchTerrainTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x9c);
    if (this != (PatchTerrainTemplate *)0x0) {
      PatchTerrainTemplate(this);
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


