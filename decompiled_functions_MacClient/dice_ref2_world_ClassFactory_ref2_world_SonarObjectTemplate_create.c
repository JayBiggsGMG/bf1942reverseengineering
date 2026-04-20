/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::SonarObjectTemplate>::create
 * Entry: 00821144
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::SonarObjectTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::SonarObjectTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  SonarObjectTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x198);
    if (this != (SonarObjectTemplate *)0x0) {
      SonarObjectTemplate::SonarObjectTemplate(this);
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


