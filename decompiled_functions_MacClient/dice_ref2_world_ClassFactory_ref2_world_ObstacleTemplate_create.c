/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::ObstacleTemplate>::create
 * Entry: 008211d0
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::ObstacleTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::ObstacleTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  ObstacleTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x194);
    if (this != (ObstacleTemplate *)0x0) {
      ObstacleTemplate::ObstacleTemplate(this);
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


