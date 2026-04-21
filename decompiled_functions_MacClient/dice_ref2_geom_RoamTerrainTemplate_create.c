/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::create
 * Entry: 00855484
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::RoamTerrainTemplate::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  RoamTerrainTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0xdc);
    if (this != (RoamTerrainTemplate *)0x0) {
      RoamTerrainTemplate(this);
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


