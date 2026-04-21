/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::create
 * Entry: 0082cd48
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::world::QuadTreeCuller::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  QuadTreeCuller *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x74);
    if (this != (QuadTreeCuller *)0x0) {
      QuadTreeCuller(this);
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


