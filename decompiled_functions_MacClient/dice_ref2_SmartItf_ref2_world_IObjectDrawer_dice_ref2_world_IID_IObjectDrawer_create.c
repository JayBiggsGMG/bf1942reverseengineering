/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::world::IObjectDrawer,dice::ref2::world::IID_IObjectDrawer>::create
 * Entry: 008c6644
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::world::IObjectDrawer,
   dice::ref2::world::IID_IObjectDrawer>::create(unsigned int) */

ulonglong __thiscall
dice::ref2::SmartItf<dice::ref2::world::IObjectDrawer,dice::ref2::world::IID_IObjectDrawer>::create
          (SmartItf<dice::ref2::world::IObjectDrawer,dice::ref2::world::IID_IObjectDrawer> *this,
          uint param_1)

{
  ulonglong uVar1;
  
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  uVar1 = (**(code **)(*classManager + 0x28))(classManager,param_1,&DAT_0000c37c,0);
  *(int *)this = (int)uVar1;
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


